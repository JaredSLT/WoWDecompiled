
undefined4 __thiscall M2Model_ReadDword_Stride118_F4(int param_1,int param_2)

{
  ushort uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_2 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = M2Model_LookupU16OrFFFF();
  }
  return *(undefined4 *)((uint)uVar1 * 0x118 + 0xf4 + *(int *)(param_1 + 0x90));
}

