
undefined4 __fastcall SendChatMessage_RecordWhenAtoiNz(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 != 0) {
    uVar2 = SendChatMessage_RecordIfIdle();
    return uVar2;
  }
  return param_1;
}

