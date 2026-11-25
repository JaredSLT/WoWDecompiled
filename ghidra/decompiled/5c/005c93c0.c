
void __fastcall VERT_FreeBuffer(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUVERT___0085f690,0xfffffffe,0);
  }
  return;
}

