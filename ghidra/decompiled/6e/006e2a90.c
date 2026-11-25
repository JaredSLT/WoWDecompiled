
void __thiscall SpellFail_FormatIndexedMessageCount(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_818 [1024];
  undefined1 auStack_418 [1024];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0;
  SpellFailed_StringForCode(0);
  uVar2 = FrameScript_GetText(uVar2);
  SStr_CopyCapped(auStack_418,uVar2,0x400);
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = ItemStats_GetOrQuery(param_1,&uStack_18,0,0,0);
  if (iVar1 == 0) {
    pcVar3 = s_UNKNOWN_00838044;
    param_2 = 0;
  }
  else {
    pcVar3 = *(char **)(iVar1 + 8);
  }
  SStr_PrintfVaStack(auStack_818,0x400,auStack_418,param_2,pcVar3);
  Player_C_FormatIndexedMessage(0x2c,auStack_818);
  return;
}

