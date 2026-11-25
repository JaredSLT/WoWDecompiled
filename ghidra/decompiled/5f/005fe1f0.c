
void __thiscall
Unit_C_FillThreeAnimSlots(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      M2Model_CopyBoneClock(0xffffffff,param_2);
      goto LAB_005fe232;
    }
  }
  param_2[6] = 1;
LAB_005fe232:
  if (param_2[6] != 0) {
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
    param_2[2] = 0;
    param_2[3] = 0x3f800000;
  }
  puVar2 = param_3;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  M2Model_CopyBoneClock(0xffffffff,param_3);
  if (param_3[6] != 0) {
    *param_3 = 0xffffffff;
    param_3[1] = 0xffffffff;
    param_3[2] = 0;
    param_3[3] = 0x3f800000;
  }
  puVar2 = param_4;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if (*(int *)(param_1 + 0xd5c) == -1) {
    param_4[6] = 1;
  }
  else {
    M2Model_CopyBoneClock(*(int *)(param_1 + 0xd5c),param_4);
  }
  if (param_4[6] != 0) {
    *param_4 = 0xffffffff;
    param_4[1] = 0xffffffff;
    param_4[2] = 0;
    param_4[3] = 0x3f800000;
  }
  return;
}

