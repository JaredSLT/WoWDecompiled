
void __fastcall SMem3_FreeField8TagH(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__H_0082f25c,0xfffffffe,0);
  }
  return;
}

