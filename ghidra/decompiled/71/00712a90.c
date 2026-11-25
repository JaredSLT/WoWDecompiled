
void __thiscall M2Model_CopyPtrMatOrCf0470(int param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_3 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = M2Model_LookupU16OrFFFF();
  }
  puVar2 = *(undefined4 **)((uint)uVar1 * 0x118 + 0xf0 + *(int *)(param_1 + 0x90));
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = &DAT_00cf0470;
  }
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

