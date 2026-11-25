
void __fastcall FRAMEPRIORITY_FreeField8(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVFRAMEPRIORITY___00878404,0xfffffffe,0);
  }
  return;
}

