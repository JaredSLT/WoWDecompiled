
void __thiscall LinkWalk_MarkBitHitOnChain10(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(*(int *)(param_1 + 8) + uVar1 + 4)) {
    LinkWalk_MarkBitHit(param_2);
  }
  return;
}

