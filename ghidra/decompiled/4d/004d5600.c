
undefined4 __fastcall Faction_IdAtIndex(int param_1)

{
  int iVar1;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0dd54)) &&
     (iVar1 = *(int *)(DAT_00c0dd50 + param_1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0xffffffff;
}

