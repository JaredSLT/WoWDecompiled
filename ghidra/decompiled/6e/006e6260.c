
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Spell_C_MatchCorpseTarget(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0xac8);
  if (iVar2 != 0) {
    if ((char)(_DAT_00cecac0 >> 8) < '\0') {
      if ((*(byte *)(*(int *)(param_1 + 0x110) + 0x74) & 1) == 0) {
        cVar1 = Unit_IsFactionFriendly(param_1);
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
    else if (((_DAT_00cecac0 & 0x200) != 0) &&
            ((*(byte *)(*(int *)(param_1 + 0x110) + 0x74) & 1) == 0)) {
      cVar1 = Unit_IsFactionFriendly(param_1);
      if (cVar1 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}

