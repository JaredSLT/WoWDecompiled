
void __fastcall SMem3_FreeField8TagE(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__E_00854040,0xfffffffe,0);
  }
  return;
}

