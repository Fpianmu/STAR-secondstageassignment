#include <SoftwareSerial.h> 
# include <Servo.h>
Servo servo_1;
SoftwareSerial BT(8,9); //设置蓝牙与板子的连接端口。 pin 8 接蓝牙的 TXD pin 9 接蓝牙的 RXD
char X; 
int position;
void setup()
{
  servo_1.attach(2);  //舵机接在二号引脚
  Serial.begin(9600); 
  Serial.println("蓝牙连接正常"); //串口监视器显示蓝牙正常状态
  BT.begin(9600); 
}
void loop() 
{
  if (Serial.available()) //检测：【串口】如果数据写入，则执行。
  {
  X = Serial.read(); 
  BT.print(X); 
  //BT.println("Here"); 
  /*
  if (X=="a")
  {
    position=0;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
  if (X=="b")
  {
    position=45;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
  if (X=="c")
  {
    position=90;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
  if (X=="d")
  {
    position=180;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }*/
  }

if (BT.available()) //检测：【蓝牙】如果数据写入，则执行。
{
  X = BT.read(); 
  Serial.println(X);
  Serial.println("Here"); 
  if (X=='a')
  {
    position=0;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
  if (X=='b')
  {
    position=45;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
  if (X=='c')
  {
    position=90;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
  if (X=='d')
  {
    position=180;
    servo_1.write(position);
    Serial.println(position);
    delay(1000);
  }
}
}