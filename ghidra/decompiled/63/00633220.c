
void __fastcall FallIntegration_ResetFallFields(int param_1)

{
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x4000;
  return;
}

