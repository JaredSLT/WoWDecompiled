
undefined4 __fastcall QuestLog_CachedLocaleText(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (((-1 < param_1) && (param_1 < DAT_00bb7478)) && ((&DAT_00bb71c8)[param_1 * 4] == 0)) {
    local_18 = 0;
    local_14 = 0;
    iVar1 = QuestCache_GetOrQuery((&DAT_00bb71c0)[param_1 * 4],&local_18,QuestLog_HeaderLookupOrInvalid,0,0);
    if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), -1 < iVar1)) &&
       ((iVar1 <= DAT_00c0d9d0 && (iVar1 = *(int *)(DAT_00c0d9cc + iVar1 * 4), iVar1 != 0)))) {
      return *(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4);
    }
  }
  return 0;
}

