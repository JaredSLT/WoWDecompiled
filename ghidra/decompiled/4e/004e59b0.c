
undefined4 __fastcall ActionBar_SlotRowF4Is4e(uint param_1)

{
  int iVar1;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    iVar1 = ActionBar_SpellFromSlotTag(param_1);
    if ((-1 < iVar1) &&
       (((iVar1 <= DAT_00c0d78c && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) &&
        (*(int *)(iVar1 + 0xf4) == 0x4e)))) {
      return 1;
    }
  }
  return 0;
}

