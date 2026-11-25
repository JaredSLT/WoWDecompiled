
undefined4 Chat_ShowRaidInstanceWarning(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_90c [2048];
  undefined1 local_10c [256];
  int local_c;
  undefined4 local_8;
  
  CDataStore_ReadU32(&local_8);
  CDataStore_ReadU32(&local_c);
  CDataStore_ReadU32(&param_2);
  if (((local_c < 0) || (DAT_00c0daac < local_c)) ||
     (iVar3 = *(int *)(DAT_00c0daa8 + local_c * 4), iVar3 == 0)) {
    SStr_PrintfVaStack(local_10c,0x100,&DAT_00835154,local_c);
  }
  else {
    SStr_CopyCapped(local_10c,*(undefined4 *)(iVar3 + 0x10 + DAT_00c0e080 * 4),0x100);
  }
  switch(local_8) {
  case 1:
    iVar3 = param_2 / 0xe10;
    puVar2 = local_10c;
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_90c,0x800,uVar1,puVar2,iVar3);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    return 1;
  case 2:
    iVar3 = param_2 / 0x3c;
    puVar2 = local_10c;
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_90c,0x800,uVar1,puVar2,iVar3);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    return 1;
  case 3:
    iVar3 = param_2 / 0x3c;
    puVar2 = local_10c;
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_90c,0x800,uVar1,puVar2,iVar3);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    return 1;
  case 4:
    iVar3 = param_2 / 0x15180;
    iVar4 = (param_2 % 0x15180) / 0xe10;
    iVar5 = (param_2 + (iVar4 + iVar3 * 0x18) * -0xe10) / 0x3c;
    puVar2 = local_10c;
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_90c,0x800,uVar1,puVar2,iVar3,iVar4,iVar5);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  }
  return 1;
}

