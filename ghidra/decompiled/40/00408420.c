
void __fastcall SMem3_FreeField8TagM(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__M_0082f250,0xfffffffe,0);
  }
  return;
}

