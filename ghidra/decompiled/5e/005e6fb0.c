
undefined4 Chat_ShowGuildNameAndInfo(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_874 [2048];
  undefined1 local_74 [96];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  TheCStringReader(local_74,0x60);
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  CDataStore_ReadU32_ObjectUpdate(&local_c);
  CDataStore_ReadU32_ObjectUpdate(&local_10);
  CDataStore_ReadU32_ObjectUpdate(&local_14);
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  puVar3 = local_74;
  uVar1 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_874,0x800,uVar1,puVar3);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  uVar1 = param_2;
  uVar2 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_874,0x800,uVar2,local_c,local_8,local_10,local_14,uVar1);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return 1;
}

