
undefined4 __thiscall M2Model_LookupFieldA4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  uVar1 = M2Model_LookupU16OrFFFF();
  if (uVar1 == 0xffff) {
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + (uint)uVar1 * 4);
  }
  return 1;
}

