
undefined4 __thiscall M2Model_GetLightDword100(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x200) + 0x100 + param_2 * 0x170);
}

