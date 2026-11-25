
void __fastcall RGN_FreeSourcePtr(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AU_SOURCE___00866ad8,0xfffffffe,0);
  }
  return;
}

