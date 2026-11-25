
undefined4 LootFrame_HasLoot(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = TheTypedLookup(DAT_00b71b48,DAT_00b71b4c,0x2a6);
  if (iVar1 != 0) {
    if (0 < DAT_00b71ba0) {
      return 1;
    }
    uVar2 = 0;
    do {
      if (*(int *)((int)&DAT_00b7196c + uVar2) != 0) {
        return 1;
      }
      uVar2 = uVar2 + 0x1c;
    } while (uVar2 < 0x1c0);
  }
  return 0;
}

