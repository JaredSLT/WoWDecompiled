
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Spell_C_MatchGameObjectTarget(int param_1)

{
  char cVar1;
  
  if (((_DAT_00cecac0 & 0x4800) != 0) && ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 5 & 1) != 0)) {
    cVar1 = GameObject_C_SpellMatchesLock(&DAT_00ceac48,DAT_00ceac58);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

