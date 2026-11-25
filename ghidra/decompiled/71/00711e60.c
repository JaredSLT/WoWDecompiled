
void __thiscall M2Model_CopyMat16_Stride40(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_3 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = M2Model_LookupU16OrFFFF();
  }
  M2Model_PropagateBoneMatrix();
  puVar3 = (undefined4 *)((uVar2 & 0xffff) * 0x40 + *(int *)(param_1 + 0x94));
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

