
void __thiscall SpellFail_FormatIndexedMessage(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_818 [1024];
  undefined1 auStack_418 [1024];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = 0;
  uVar2 = 0x2c;
  SpellFailed_StringForCode(0);
  uVar3 = FrameScript_GetText(uVar3);
  SStr_CopyCapped(auStack_418,uVar3,0x400);
  if (param_2 == '\\') {
    uVar2 = 0xd2;
  }
  else if (param_2 == 'x') {
    uVar2 = 0xd1;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = ItemStats_GetOrQuery(param_1,&uStack_18,0,0,0);
  if (iVar1 == 0) {
    pcVar4 = s_UNKNOWN_00838044;
  }
  else {
    pcVar4 = *(char **)(iVar1 + 8);
  }
  SStr_PrintfVaStack(auStack_818,0x400,auStack_418,pcVar4);
  Player_C_FormatIndexedMessage(uVar2,auStack_818);
  return;
}

