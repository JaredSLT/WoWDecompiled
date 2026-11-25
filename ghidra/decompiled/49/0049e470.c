
undefined4 INSTANCE_RESET_SUCCESS(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_908 [2048];
  undefined1 local_108 [256];
  int local_8;
  
  INSTANCE_RESET_ClearTwoDwords();
  CDataStore_ReadU32(&local_8);
  if (((local_8 < 0) || (DAT_00c0daac < local_8)) ||
     (iVar1 = *(int *)(DAT_00c0daa8 + local_8 * 4), iVar1 == 0)) {
    SStr_PrintfVaStack(local_108,0x100,&DAT_00835154,local_8);
  }
  else {
    SStr_CopyCapped(local_108,*(undefined4 *)(iVar1 + 0x10 + DAT_00c0e080 * 4),0x100);
  }
  puVar3 = local_108;
  uVar2 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_908,0x800,uVar2,puVar3);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

