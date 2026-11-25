
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall UnitCombatLog_C_RelationRange(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 10)) {
    if ((char *)(&DAT_008629e0)[param_1 * 2] == (char *)0x0) {
      return (float10)_DAT_0080dcc4;
    }
    if (*(char *)(&DAT_008629e0)[param_1 * 2] != '\0') {
      iVar1 = StormHashC4edb0_FindEqualName();
      if (iVar1 != 0) {
        return (float10)*(float *)(iVar1 + 0x24);
      }
      return (float10)DAT_007ffd74;
    }
  }
  return (float10)DAT_007ffd74;
}

