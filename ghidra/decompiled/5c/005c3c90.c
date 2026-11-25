
void __fastcall CGxStringBatch_ResetFontDescSentinel(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 4;
  *(uint *)uVar1 = uVar1;
  *(uint *)(param_1 + 8) = uVar1 | 1;
  return;
}

