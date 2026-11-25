
undefined4 __fastcall ActionBar_SlotRowHasCastBits(uint param_1)

{
  int iVar1;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    iVar1 = ActionBar_SpellFromSlotTag(param_1);
    if (((-1 < iVar1) &&
        (((iVar1 <= DAT_00c0d78c && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) &&
         ((*(byte *)(iVar1 + 0x18) & 2) != 0)))) && ((*(byte *)(iVar1 + 0x20) & 0x20) != 0)) {
      return 1;
    }
  }
  return 0;
}

