
void __fastcall WdbCache_ResetRecord(int *param_1)

{
  if (param_1[3] == -1) {
    param_1[1] = 0;
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    (**(code **)(*param_1 + 0xc))(0,0,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
  }
  param_1[4] = 0;
  param_1[5] = -1;
  return;
}

