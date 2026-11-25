
void __fastcall UIADDON_FreePointerBlock(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUUIADDON___00853b14,0xfffffffe,0);
  }
  return;
}

