
void __thiscall M2Model_CopyBoneClock(int param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_2 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = M2Model_LookupU16OrFFFF();
  }
  iVar3 = (uint)uVar1 * 0x118 + *(int *)(param_1 + 0x90);
  *param_3 = *(undefined4 *)((uint)uVar1 * 0x118 + 0xf8 + *(int *)(param_1 + 0x90));
  param_3[1] = *(undefined4 *)(iVar3 + 0xfc);
  iVar2 = TheTruncateItCalls();
  param_3[2] = iVar2 + *(int *)(iVar3 + 0xb8);
  param_3[3] = *(undefined4 *)(iVar3 + 0xb0);
  param_3[4] = *(undefined4 *)(iVar3 + 0xa8);
  param_3[5] = *(undefined4 *)(iVar3 + 0xac);
  param_3[6] = *(undefined4 *)(iVar3 + 0xc0);
  return;
}

