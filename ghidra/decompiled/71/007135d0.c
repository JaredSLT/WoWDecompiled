
undefined4 __fastcall M2Model_GetMd20ParticleCount(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0x130) + 0x13c);
}

