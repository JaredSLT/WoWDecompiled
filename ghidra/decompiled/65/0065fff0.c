
uint __fastcall BitIn_TakeLsbRefill20(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1;
  iVar2 = param_1[2];
  param_1[2] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    param_1[1] = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    param_1[2] = 0x20;
  }
  return uVar1 & 1;
}

