#ifndef BMI088_H
#define BMI088_H

typedef struct {
  float yawAngle;
  float yawTotalAngle;
  float pitchAngle;
  float rollAngle;
  float yawSpeed;
  float pitchSpeed;
  float rollSpeed;
} BMI088_IMU;

extern void BMI088_INIT(BMI088_IMU *IMU);
extern void BMI088_RUN(BMI088_IMU *IMU);
#endif


