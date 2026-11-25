
void __fastcall RGN_FreeFoundParamPtr(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AU_FOUNDPARAM___00866af0,0xfffffffe,0);
  }
  return;
}

