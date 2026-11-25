
void __thiscall CGxPool_ReleaseChainFlagOrType2(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x26ac);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if ((param_2 != 0) || (*(int *)(uVar1 + 0xc) == 2)) {
      CGxPool_ReleaseAndClearFlag(uVar1);
    }
  }
  return;
}

