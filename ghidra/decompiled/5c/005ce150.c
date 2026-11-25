
void __fastcall GXUFONTHYPERLINKINFO_FreeBuffer(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUGXUFONTHYPERLINKINFO___0085f84c,0xfffffffe,0);
  }
  return;
}

