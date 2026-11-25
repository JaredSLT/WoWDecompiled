
undefined4 Chat_DisplayIndexedGlobalString(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_804 [1024];
  char local_404 [1024];
  
  CDataStore_ReadU32(&param_2);
  TheCStringReader(local_404,0x400);
  if (((param_2 < 0) || (DAT_00c0d994 < param_2)) ||
     (iVar1 = *(int *)(DAT_00c0d990 + param_2 * 4), iVar1 == 0)) {
    SStr_PrintfVaStack(local_804,0x400,s___d____s_00844864,param_2,local_404);
  }
  else if (local_404[0] == '\0') {
    SStr_CopyCapped(local_804,*(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4),0x400);
  }
  else {
    SStr_PrintfVaStack(local_804,0x400,*(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4),local_404);
  }
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

