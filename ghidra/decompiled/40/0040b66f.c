
int Crt_FormatFloat_InsertDecimal0(undefined8 *param_1,int param_2,int param_3)

{
  undefined1 local_2c [24];
  int local_14;
  int local_10;
  
  Crt_FormatDoubleToDigitsExpSign(*param_1,&local_14,local_2c);
  Crt_fptostr((uint)(local_14 == 0x2d) + param_2,local_10 + param_3,&local_14);
  Crt_InsertFloatSignAndDecimal(param_2,param_3,&local_14,0);
  return param_2;
}

