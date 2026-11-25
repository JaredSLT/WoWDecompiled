
void __fastcall CLayoutFrame_DirtyList34(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    CLayoutFrame_RefreshOrDefer(0);
  }
  return;
}

