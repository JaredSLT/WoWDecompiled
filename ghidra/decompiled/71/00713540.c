
undefined4 __fastcall M2Model_CameraField80ByU16Lookup(int param_1)

{
  ushort uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  uVar1 = M2Model_LookupU16OrFFFF();
  return *(undefined4 *)((uint)uVar1 * 0x84 + 0x80 + *(int *)(param_1 + 0x3c4));
}

