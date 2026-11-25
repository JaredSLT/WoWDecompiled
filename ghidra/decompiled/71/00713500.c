
bool __fastcall M2Model_U16LookupNotFFFF(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  sVar1 = M2Model_LookupU16OrFFFF();
  return sVar1 != -1;
}

