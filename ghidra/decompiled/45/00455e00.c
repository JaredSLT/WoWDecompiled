
int __fastcall ReturnMinOfFiveInts(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  if (param_4 <= param_1) {
    param_1 = param_4;
  }
  if (param_5 <= param_1) {
    param_1 = param_5;
  }
  if (param_1 < param_3) {
    param_3 = param_1;
  }
  return param_3;
}

