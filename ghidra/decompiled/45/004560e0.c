
int __fastcall
ReturnMaxOfNineInts(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  if (param_1 <= param_3) {
    param_1 = param_3;
  }
  if (param_1 <= param_7) {
    param_1 = param_7;
  }
  if (param_1 <= param_9) {
    param_1 = param_9;
  }
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  if (param_1 <= param_4) {
    param_1 = param_4;
  }
  if (param_1 <= param_6) {
    param_1 = param_6;
  }
  if (param_1 <= param_8) {
    param_1 = param_8;
  }
  if (param_5 < param_1) {
    param_5 = param_1;
  }
  return param_5;
}

