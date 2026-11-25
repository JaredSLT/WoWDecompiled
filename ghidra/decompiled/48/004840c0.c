
void __fastcall WorldFrame_MarkSpellVisuals(int param_1)

{
  *(uint *)(param_1 + 0x3f0) = *(uint *)(param_1 + 0x3f0) | 1;
  return;
}

