
uint __fastcall QuestLog_IndexForQuestId(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 < DAT_00bb7478) {
    iVar1 = (&DAT_00bb71c0)[param_1 * 4];
    if ((&DAT_00bb71c8)[param_1 * 4] == 0) {
      local_18 = 0;
      local_14 = 0;
      iVar1 = QuestCache_GetOrQuery(iVar1,&local_18,0,0,0);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    uVar2 = 0;
    if (DAT_00bb747c != 0) {
      do {
        if ((&DAT_00bb7040)[uVar2] == iVar1) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_00bb747c);
    }
  }
  return 0xffffffff;
}

