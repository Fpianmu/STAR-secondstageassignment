# include <Servo.h>
Servo servo_1;
int position;
void setup() {
  // put your setup code here, to run once:
  servo_1.attach(2);  //舵机控制线连在数字信号2引脚处
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  //角度改变
  position=0;
  servo_1.write(position);
  Serial.println(position);
  delay(1000);
  /**/
  position=30;
  servo_1.write(position);
  Serial.println(position);
  delay(1000);

  position=45;
  servo_1.write(position);
  Serial.println(position);
  delay(1000);

  position=90;
  servo_1.write(position);
  Serial.println(position);
  delay(1000);

  position=135;
  servo_1.write(position);
  Serial.println(position);
  delay(1000);
}
