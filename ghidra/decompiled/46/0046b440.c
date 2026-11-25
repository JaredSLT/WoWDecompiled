
undefined4 CHAR_RENAME_FAILED(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_3c [48];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_2;
  local_c = 0;
  local_8 = 0;
  TheByteReader((int)&param_2 + 3);
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 == 0) {
    TheEightByteReader(&local_c);
    TheCStringReader(local_3c,0x30);
  }
  FrameScript_SignalEvent();
  if (param_2._3_1_ != '\0') {
    if (param_2._3_1_ != '1') {
      FrameScript_SignalEventArgs(0x17,&DAT_0082e280,s_CHAR_RENAME_FAILED_0083711c);
      return 1;
    }
    uVar3 = CharCreate_ResponseStringForCode();
    FrameScript_SignalEventArgs(0x17,&DAT_0082e280,uVar3);
    return 1;
  }
  CharacterSelection_MoveWtfOnRename(local_c,local_8);
  return 1;
}

