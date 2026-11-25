
void __fastcall RibbonEmitterRegistry_FreeArrays(int param_1)

{
  RibbonEmitterArrays_DecRefDeleteAll();
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s__PAVCRibbonEmitter___0087d68c,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCRibbonEmitter___0087d68c,0xfffffffe,0);
  }
  return;
}

