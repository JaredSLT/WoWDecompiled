
int __fastcall MaxOf3Ints(int param_1,int param_2,int param_3)

{
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  if (param_3 < param_1) {
    param_3 = param_1;
  }
  return param_3;
}

