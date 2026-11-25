
void __fastcall CGxFont_ReleaseCacheCommitThenRefresh(int param_1)

{
  uint uVar1;
  
  CHARCODEDESC_ReleaseGlyphCache();
  CGxFont_CommitScaledSlotOrFail();
  uVar1 = *(uint *)(param_1 + 0x10);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(*(int *)(param_1 + 8) + uVar1 + 4)) {
    CGxFont_RefreshScaleThenClearCache();
  }
  return;
}

