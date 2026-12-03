
void __thiscall TheSendFanIn_Once_DAT_00b6e5cc(int *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_818 [2048];
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [3];
  
  cVar1 = (char)in_EAX;
  out(0xb6,cVar1);
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)param_1 >> 8),cVar1));
  *pcVar2 = *pcVar2 + cVar1;
  *param_1 = (int)(pcVar2 + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    param_3 = (char *)FrameScript_GetText(0);
  }
  if (DAT_00b6e5cc == 0) {
    pcVar2 = param_3;
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(auStack_818,0x800,uVar3,pcVar2);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    DAT_00b6e5cc = 1;
  }
  uStack_14 = 0;
  uStack_10 = 0;
  aiStack_c[0] = 0;
  aiStack_c[1] = 0;
  aiStack_c[2] = 0xffffffff;
  ppuStack_18 = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x95);
  CDataStore_AppendU32(0x14);
  CDataStore_AppendU32_SendChat(0);
  Store_Store_AppendBytesOrInvalidParam(param_3);
  aiStack_c[2] = 0;
  TheSendFanIn();
  ppuStack_18 = &PTR_FUN_007ff9e4;
  if (aiStack_c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&uStack_14,&uStack_10,aiStack_c);
  }
  return;
}

