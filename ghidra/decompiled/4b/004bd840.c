
void __fastcall PetInfo_SendRename(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_6c [79];
  undefined1 local_1d;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x27f);
  if (iVar1 == 0) {
    Player_C_FormatIndexedMessage(0xf3);
    return;
  }
  uVar2 = TheActivePlayerGetter();
  iVar1 = *(int *)(iVar1 + 0x110);
  if ((*(int *)(iVar1 + 0x18) == (int)uVar2) &&
     (*(int *)(iVar1 + 0x1c) == (int)((ulonglong)uVar2 >> 0x20))) {
    if ((*(byte *)(iVar1 + 0xa0) & 0x10) == 0) {
      Player_C_FormatIndexedMessage(0xf5);
      return;
    }
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
      Player_C_FormatIndexedMessage(0xf6);
    }
    else {
      SStr_PrintfVaStack(local_6c,0x50,&DAT_0082e280,param_1);
      local_1d = 0;
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      local_1c = &PTR_FUN_007ff9e4;
      CDataStore_AppendU32(0x177);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
      Store_Store_AppendBytesOrInvalidParam(local_6c);
      local_10[2] = 0;
      TheSendFanIn();
      local_1c = &PTR_FUN_007ff9e4;
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
        return;
      }
    }
    return;
  }
  Player_C_FormatIndexedMessage(0xf4);
  return;
}

