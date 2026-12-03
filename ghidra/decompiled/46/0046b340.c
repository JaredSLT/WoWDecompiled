
undefined4 __thiscall CHAR_RENAME_IN_PROGRESS(char *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (((param_2 != 0 || param_3 != 0) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    iVar1 = Add0x45_To_006c9ae0();
    if (iVar1 != 0x52) {
      uVar2 = CharCreate_ResponseStringForCode();
      FrameScript_SignalEventArgs(0x17,&DAT_0082e280,uVar2);
      return 0;
    }
    DAT_00b41da0 = 7;
    uVar2 = FrameScript_GetText(0);
    FrameScript_SignalEventArgs(3,&DAT_0082e424,s_CANCEL_008370b8,uVar2);
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2c7);
    CDataStore_Append8_SendIgnoredGuid(param_2,param_3);
    Store_Store_AppendBytesOrInvalidParam(param_1);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return 1;
}

