
undefined4 __fastcall TextCursor_CopyPluralAlternative(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = *DAT_00be0b80;
  if (cVar1 != '\0') {
    while (cVar1 == ' ') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
      cVar1 = *DAT_00be0b80;
      if (cVar1 == '\0') {
        return 1;
      }
    }
    if (((*DAT_00be0b80 != '\0') && (iVar2 = SStr_Chr(), iVar2 != 0)) &&
       (iVar3 = SStr_Chr(), iVar3 != 0)) {
      iVar4 = Lua_GetPluralIndex();
      if (iVar4 != 0) {
        DAT_00be0b80 = (char *)(iVar2 + 1);
        cVar1 = *DAT_00be0b80;
        while (iVar2 = iVar3, cVar1 == ' ') {
          DAT_00be0b80 = DAT_00be0b80 + 1;
          cVar1 = *DAT_00be0b80;
        }
      }
      iVar2 = iVar2 - (int)DAT_00be0b80;
      if (iVar2 != 0) {
        iVar4 = SStr_Len(param_1);
        SStr_AppendCapped(param_1,DAT_00be0b80,param_2);
        iVar5 = iVar2 + -1;
        *(undefined1 *)(iVar4 + iVar2 + param_1) = 0;
        if (*(char *)(iVar4 + iVar5 + param_1) == ' ') {
          do {
            *(undefined1 *)(iVar4 + param_1 + iVar5) = 0;
            if (iVar5 == 0) break;
            iVar2 = iVar5 + -1;
            iVar5 = iVar5 + -1;
          } while (*(char *)(iVar4 + param_1 + iVar2) == ' ');
        }
      }
      DAT_00be0b80 = (char *)(iVar3 + 1);
    }
  }
  return 1;
}

