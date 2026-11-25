
void __fastcall CFrameStrataNode_FreeField8(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCFrameStrataNode___008783e4,0xfffffffe,0);
  }
  return;
}

