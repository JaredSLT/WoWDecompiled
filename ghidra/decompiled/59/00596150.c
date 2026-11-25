
void __fastcall SMem3_FreeField8TagG(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__G_0084f2d0,0xfffffffe,0);
  }
  return;
}

