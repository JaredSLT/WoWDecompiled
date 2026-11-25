
void __fastcall
Chat_ShowRandomRollResult(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_818 [2048];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_4 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = NameCache_GetOrQuery(*param_2,param_2[1],&uStack_18,0,0,0);
    if (iVar1 != 0) {
      uVar5 = param_3[1];
      uVar4 = *param_3;
      uVar3 = param_3[2];
      uVar2 = FrameScript_GetText(0);
      SStr_PrintfVaStack(auStack_818,0x800,uVar2,iVar1,uVar3,uVar4,uVar5);
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(param_3,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

