
void __thiscall M2Model_CopyAttachPivot(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar3 = M2Model_LookupU16OrFFFF();
  puVar1 = (undefined4 *)((uVar3 & 0xffff) * 0x30 + 8 + *(int *)(iVar2 + 0x108));
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}

