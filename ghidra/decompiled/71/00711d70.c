
void __thiscall M2Model_CopyVec3_Stride6c(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  ushort uVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  if (param_3 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = M2Model_LookupU16OrFFFF();
  }
  puVar1 = (undefined4 *)((uint)uVar3 * 0x6c + 0x60 + *(int *)(iVar2 + 0x38));
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}

