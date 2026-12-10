

#include <Servo.h>

const byte SERVO_COUNT = 6;
const byte servoPins[SERVO_COUNT] = {5, 6, 7, 8, 9, 10};

Servo servos[SERVO_COUNT];

// Initial positions from the original project PDF.
// Order: base, shoulder, elbow, wrist roll, wrist pitch, gripper.
int currentAngles[SERVO_COUNT] = {90, 150, 35, 140, 85, 80};

// Set these limits to match your particular servo mounting and arm geometry.
// These are generic servo limits, not guaranteed mechanical-safe limits.
const int MIN_ANGLE = 0;
const int MAX_ANGLE = 180;

// Delay between interpolation steps: larger = slower movement.
const unsigned int STEP_DELAY_MS = 15;

// Time to wait after reaching each programmed pose.
const unsigned int POSE_HOLD_MS = 1000;

// Each row is one pose:
// {base, shoulder, elbow, wristRoll, wristPitch, gripper}
//
// These are conservative example positions near the original starting pose.
// Calibrate them on your own arm before using the sequence with objects.
const int poses[][SERVO_COUNT] = {
  {90, 150, 35, 140, 85, 80},  // Home
  {90, 145, 45, 140, 85, 80},  // Example: move arm slightly forward
  {90, 145, 45, 140, 85, 100}, // Example: change gripper position
  {90, 150, 35, 140, 85, 100}, // Example: return arm toward home
  {90, 150, 35, 140, 85, 80}  // Home / gripper initial position
};

const byte POSE_COUNT = sizeof(poses) / sizeof(poses[0]);

int limitAngle(int angle) {
  return constrain(angle, MIN_ANGLE, MAX_ANGLE);
}

void writeAllServos(const int angles[]) {
  for (byte i = 0; i < SERVO_COUNT; i++) {
    servos[i].write(limitAngle(angles[i]));
  }
}

// Moves all six joints gradually from their current positions to a target pose.
// Interpolation keeps the joints moving together rather than moving one at a time.
void moveToPose(const int targetPose[]) {
  int target[SERVO_COUNT];
  int start[SERVO_COUNT];
  int largestDifference = 0;

  for (byte i = 0; i < SERVO_COUNT; i++) {
    target[i] = limitAngle(targetPose[i]);
    start[i] = currentAngles[i];

    int difference = abs(target[i] - start[i]);
    if (difference > largestDifference) {
      largestDifference = difference;
    }
  }

  if (largestDifference == 0) {
    return;
  }

  for (int step = 1; step <= largestDifference; step++) {
    for (byte i = 0; i < SERVO_COUNT; i++) {
      int difference = target[i] - start[i];
      int nextAngle = start[i] + (difference * step) / largestDifference;
      servos[i].write(nextAngle);
    }
    delay(STEP_DELAY_MS);
  }

  for (byte i = 0; i < SERVO_COUNT; i++) {
    currentAngles[i] = target[i];
  }
}

void setup() {
  for (byte i = 0; i < SERVO_COUNT; i++) {
    servos[i].attach(servoPins[i]);
  }

  // Move to the initial position defined above.
  writeAllServos(currentAngles);
  delay(1000);
}

void loop() {
  // Execute the programmed pose sequence continuously.
  for (byte poseIndex = 0; poseIndex < POSE_COUNT; poseIndex++) {
    moveToPose(poses[poseIndex]);
    delay(POSE_HOLD_MS);
  }

  // The sequence repeats automatically.
}

