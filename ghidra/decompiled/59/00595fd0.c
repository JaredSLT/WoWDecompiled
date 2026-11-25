
void __fastcall EGxRenderState_FreeStorage(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AW4EGxRenderState___0085b050,0xfffffffe,0);
  }
  return;
}

