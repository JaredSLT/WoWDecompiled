
void __thiscall
CopySixDwords_InitHeader12(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[1] = param_2;
  *param_1 = param_2;
  param_1[3] = param_3;
  param_1[0x12] = 0;
  param_1[2] = param_4;
  param_1[4] = param_5;
  puVar2 = param_1 + 0x13;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_6;
    param_6 = param_6 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

