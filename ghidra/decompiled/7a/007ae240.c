
void __fastcall CParticleEmitter_DecRefCountedPools(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
    CParticleEmitter_DecRefDelete();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = 0;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    DecCount4_CallV14();
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  for (iVar1 = *(int *)(param_1 + 0x24); iVar1 != 0; iVar1 = iVar1 + -1) {
    CParticleEmitter_DecRefDelete();
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  for (iVar1 = *(int *)(param_1 + 0x34); iVar1 != 0; iVar1 = iVar1 + -1) {
    DecCount4_CallV14();
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}

