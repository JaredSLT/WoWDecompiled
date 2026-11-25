
void __fastcall RGN_FreeRectFPtr(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AURECTF___00866b0c,0xfffffffe,0);
  }
  return;
}

