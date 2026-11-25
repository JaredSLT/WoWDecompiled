
float10 __thiscall M2Model_GetSeqScale(int param_1,int param_2)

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
  return (float10)*(float *)((uint)uVar1 * 0x118 + 0xb0 + *(int *)(param_1 + 0x90));
}

