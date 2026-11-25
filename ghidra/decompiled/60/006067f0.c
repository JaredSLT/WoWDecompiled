
undefined4 __thiscall Unit_NotHostileWithNpcFlags(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) &&
     ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 4 & 1) != 0)) {
    uVar1 = Unit_C_CacheFlag14Bit1();
    if ((char)uVar1 == '\0') {
      return uVar1;
    }
  }
  if (((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 0x19 & 1) == 0) &&
     (*(int *)(*(int *)(param_2 + 0x110) + 0x234) != 0)) {
    iVar2 = Unit_C_ReactionTowardUnit(param_1);
    if (2 < iVar2) {
      iVar2 = Unit_C_ReactionTowardUnit(param_2);
      if (2 < iVar2) {
        return 1;
      }
    }
  }
  return 0;
}

