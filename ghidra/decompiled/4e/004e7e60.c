
undefined4 INSTANCE_SAVED(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_804 [2048];
  
  CDataStore_ReadU32(&param_2);
  if (param_2 == 0) {
    uVar2 = 0x800;
    uVar1 = FrameScript_GetText(0);
    SStr_CopyCapped(local_804,uVar1,uVar2);
  }
  else if (param_2 == 1) {
    uVar1 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_804,0x800,s__Debug_Only_Lock_Notice___s_0084c36c,uVar1);
  }
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

