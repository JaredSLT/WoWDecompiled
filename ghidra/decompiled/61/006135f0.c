
void __fastcall SMem3_FreeField8TagK(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___K_0085007c,0xfffffffe,0);
  }
  return;
}

