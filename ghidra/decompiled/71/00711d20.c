
undefined4 __thiscall M2Model_HasKeyBone(int param_1,int param_2)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  if (param_2 != -1) {
    sVar1 = M2Model_LookupU16OrFFFF();
    if (sVar1 == -1) {
      return 0;
    }
  }
  return 1;
}

