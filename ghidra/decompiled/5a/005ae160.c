
void __fastcall
WhoList_PrintLine(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5,int param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  char *pcVar6;
  undefined1 local_808 [2048];
  char *local_8;
  
  local_8 = param_2;
  if (((param_5 < 0) || (DAT_00c0dee4 < param_5)) ||
     (iVar1 = *(int *)(DAT_00c0dee0 + param_5 * 4), iVar1 == 0)) {
    uVar2 = FrameScript_GetText(0);
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x44 + DAT_00c0e080 * 4);
  }
  if (((param_4 < 0) || (DAT_00c0def8 < param_4)) ||
     (iVar1 = *(int *)(DAT_00c0def4 + param_4 * 4), iVar1 == 0)) {
    uVar3 = FrameScript_GetText(0);
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 0x14 + DAT_00c0e080 * 4);
  }
  if (((param_6 < 0) || (DAT_00c0e04c < param_6)) ||
     (iVar1 = *(int *)(DAT_00c0e048 + param_6 * 4), iVar1 == 0)) {
    uVar4 = FrameScript_GetText(0);
  }
  else {
    uVar4 = *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
  }
  if ((local_8 == (char *)0x0) || (*local_8 == '\0')) {
    uVar5 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_808,0x800,uVar5,extraout_var_01,extraout_var_02,param_3,uVar2,uVar3,uVar4);
  }
  else {
    pcVar6 = local_8;
    uVar5 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_808,0x800,uVar5,extraout_var,extraout_var_00,param_3,uVar2,uVar3,pcVar6,uVar4
                );
  }
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  return;
}

