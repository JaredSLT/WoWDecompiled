
int __fastcall SendChatMessage_RecordIfIdle(int param_1)

{
  int iVar1;
  
  if ((((0 < param_1) && (param_1 <= DAT_00b4fe00)) &&
      (iVar1 = param_1 * 0xa0 + DAT_00b4fe04, *(int *)(iVar1 + -0xa0) == param_1)) &&
     (*(int *)(iVar1 + -4) == 0)) {
    return iVar1 + -0x9c;
  }
  return 0;
}

