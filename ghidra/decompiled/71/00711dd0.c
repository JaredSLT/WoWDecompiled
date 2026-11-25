
undefined4 __thiscall M2Model_XformPointBoneAndDc(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_3 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = M2Model_LookupU16OrFFFF();
  }
  M2Model_PropagateBoneMatrix();
  iVar2 = *(int *)(param_1 + 0x2c) + 0xdc;
  TransformOfAPoint((uint)uVar1 * 0x40 + *(int *)(param_1 + 0x94));
  TransformOfAPoint(iVar2);
  return param_2;
}

