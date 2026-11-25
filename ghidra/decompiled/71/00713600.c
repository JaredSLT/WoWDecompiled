
undefined4 __thiscall M2Model_GetParticlePtr(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
    return *(undefined4 *)(*(int *)(param_1 + 0x3d4) + param_2 * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x3d4) + param_2 * 4);
}

