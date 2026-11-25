
undefined4 Chat_ShowInstanceResetFailed(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_908 [2048];
  undefined1 local_108 [256];
  int local_8;
  
  CDataStore_ReadU32(&local_8);
  CDataStore_ReadU32(&param_2);
  if (((param_2 < 0) || (DAT_00c0daac < param_2)) ||
     (iVar1 = *(int *)(DAT_00c0daa8 + param_2 * 4), iVar1 == 0)) {
    SStr_PrintfVaStack(local_108,0x100,&DAT_00835154,param_2);
  }
  else {
    SStr_CopyCapped(local_108,*(undefined4 *)(iVar1 + 0x10 + DAT_00c0e080 * 4),0x100);
  }
  if (local_8 == 0) {
    puVar3 = local_108;
    uVar2 = FrameScript_GetText(0);
  }
  else if (local_8 == 1) {
    puVar3 = local_108;
    uVar2 = FrameScript_GetText(0);
  }
  else {
    if (local_8 != 2) goto LAB_0049e63a;
    puVar3 = local_108;
    uVar2 = FrameScript_GetText(0);
  }
  SStr_PrintfVaStack(local_908,0x800,uVar2,puVar3);
LAB_0049e63a:
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

