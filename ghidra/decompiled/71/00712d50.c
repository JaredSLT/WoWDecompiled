
undefined4 __thiscall M2Model_TransformAttachPoint(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar2 = M2Model_LookupU16OrFFFF();
  M2Model_PropagateBoneMatrix();
  iVar3 = *(int *)(param_1 + 0x2c) + 0xdc;
  TransformOfAPoint((uint)*(ushort *)((uVar2 & 0xffff) * 0x30 + *(int *)(iVar1 + 0x108) + 4) * 0x40
                    + *(int *)(param_1 + 0x94));
  TransformOfAPoint(iVar3);
  return param_2;
}

