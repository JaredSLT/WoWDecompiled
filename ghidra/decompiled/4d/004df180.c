
char * __fastcall QuestLog_HeaderText(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((-1 < param_1) && (param_1 < DAT_00bb7478)) {
    if ((&DAT_00bb71c8)[param_1 * 4] == 0) {
      local_18 = 0;
      local_14 = 0;
      iVar1 = QuestCache_GetOrQuery((&DAT_00bb71c0)[param_1 * 4],&local_18,QuestLog_HeaderLookupOrInvalid,0,0);
      if (iVar1 != 0) {
        return (char *)(iVar1 + 0x9c);
      }
    }
    else {
      iVar1 = (&DAT_00bb71c0)[param_1 * 4];
      if (iVar1 < 1) {
        if (-1 < iVar1) {
          return s_Missing_header___quest_designers_0084b4ec;
        }
        if (((-1 < -iVar1) && (-DAT_00c0d9bc == iVar1 || -iVar1 < DAT_00c0d9bc)) &&
           (iVar1 = *(int *)(DAT_00c0d9b8 + iVar1 * -4), iVar1 != 0)) {
          return *(char **)(iVar1 + 4 + DAT_00c0e080 * 4);
        }
      }
      else if ((iVar1 <= DAT_00c0e04c) && (iVar1 = *(int *)(DAT_00c0e048 + iVar1 * 4), iVar1 != 0))
      {
        return *(char **)(iVar1 + 0x2c + DAT_00c0e080 * 4);
      }
    }
  }
  return (char *)0x0;
}

