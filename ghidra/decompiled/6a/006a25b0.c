
uint __fastcall Walk138UntilClearBit8OrSentinel(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0xc));
  if (*(char *)(param_1 + 0xc) < '\0') {
    uVar1 = *(uint *)(param_1 + 0x138);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    while( true ) {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      if ((*(byte *)(*(int *)(uVar1 + 4) + 0xc) & 8) == 0) break;
      uVar1 = *(uint *)(*(int *)(param_1 + 0x130) + uVar1 + 4);
    }
  }
  return uVar1 & 0xffffff00;
}

