
void CharSelect_EnterWorldOrRename(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_4c [40];
  undefined1 local_24 [32];
  
  iVar1 = Client_InitRuntime_PtrIfFlag();
  if (iVar1 != 0) {
    if ((DAT_0083856c < 0) || (DAT_00b42140 <= DAT_0083856c)) {
      DAT_00b41df4 = 0;
    }
    else {
      DAT_00b41df4 = DAT_0083856c * 0x120 + DAT_00b42144;
    }
    if (((DAT_00b41df4 != 0) &&
        (*(undefined1 *)(DAT_0083856c * 0x120 + 0x118 + DAT_00b42144) = 1, DAT_00b41df4 != 0)) &&
       (iVar1 = ClientServices_GetNetConnection(), *(int *)(iVar1 + 0x1b00) != 0)) {
      if ((*(uint *)(DAT_00b41df4 + 0xfc) & 4) != 0) {
        uVar2 = 0;
        CharCreate_ResponseStringForCode(0);
        uVar2 = FrameScript_GetText(uVar2);
        FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,uVar2);
        return;
      }
      if ((*(uint *)(DAT_00b41df4 + 0xfc) & 0x4000) != 0) {
        FrameScript_SignalEventArgs(0x17,&DAT_0082e280,s_CHAR_RENAME_DESCRIPTION_00837148);
        return;
      }
      SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,DAT_0083856c);
      ConsoleVar_Set(local_24,1,0,0,1);
      ClientServices_CopyCappedToC27d08();
      CharSelect_CopyEnterWorldBlock();
      if (DAT_00b41e38 == 0) {
        DAT_00b41e38 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
      }
      if (DAT_00b41e3c == 0) {
        DAT_00b41e3c = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
      }
      if ((*(char *)(DAT_00b41df4 + 0x10a) == '\0') && (*(int *)(DAT_00b41e3c + 0x28) != 0)) {
        iVar1 = *(int *)(DAT_00b41e38 + 0x28);
        if ((iVar1 < 0) || (DAT_00c0dcd4 <= iVar1)) {
          iVar1 = 0;
        }
        if (0 < DAT_00c0dcd4) {
          CharSelect_StoreEnterWorldArg();
          SStr_PrintfVaStack(local_4c,0x28,&DAT_00835154,iVar1 + 1);
          ConsoleVar_Set(local_4c,1,0,0,1);
        }
      }
      TheLoadingLabel();
      CVar_WriteDirtyConfigWtf();
      RetOnly_49();
      CGxTexCache_FreeBuckets();
      ClientServices_GetLogonObject();
      WowConn_Wake194IfByte5();
      DAT_00b41da0 = 8;
    }
  }
  return;
}

