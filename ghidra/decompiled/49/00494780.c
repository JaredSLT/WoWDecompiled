
void __fastcall
GameUI_SetAreaText(int param_1,undefined4 param_2,char *param_3,char *param_4,char *param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  bVar2 = DAT_00b4e314 == 0;
  bVar3 = DAT_00b4e314 != param_1;
  DAT_00b4e314 = param_1;
  DAT_00b4e318 = param_2;
  if (bVar2) {
    Player_C_RefreshWorldMapOverlay();
  }
  bVar2 = false;
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    if ((DAT_00b4b3f8 != (char *)0x0) && (*DAT_00b4b3f8 != '\0')) {
      *DAT_00b4b3f8 = '\0';
      goto LAB_0049481a;
    }
  }
  else {
    if (DAT_00b4b3f8 != (char *)0x0) {
      iVar1 = SStr_CmpNI(DAT_00b4b3f8,param_3,0x7fffffff);
      if (iVar1 == 0) goto LAB_0049481f;
      if (DAT_00b4b3f8 != (char *)0x0) {
        SMem3_FreeLockedAlways1(DAT_00b4b3f8,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b67,0);
      }
    }
    DAT_00b4b3f8 = (char *)SStr_Dup(param_3,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b68);
LAB_0049481a:
    bVar2 = true;
  }
LAB_0049481f:
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    if ((DAT_00b4e280 != (char *)0x0) && (*DAT_00b4e280 != '\0')) {
      *DAT_00b4e280 = '\0';
      goto LAB_00494887;
    }
  }
  else {
    if (DAT_00b4e280 != (char *)0x0) {
      iVar1 = SStr_CmpNI(DAT_00b4e280,param_4,0x7fffffff);
      if (iVar1 == 0) goto LAB_0049488c;
      if (DAT_00b4e280 != (char *)0x0) {
        SMem3_FreeLockedAlways1(DAT_00b4e280,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b72,0);
      }
    }
    DAT_00b4e280 = (char *)SStr_Dup(param_4,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b73);
LAB_00494887:
    bVar2 = true;
  }
LAB_0049488c:
  if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
    if (DAT_00b4b404 != 0) {
      iVar1 = SStr_CmpNI(DAT_00b4b404,param_5,0x7fffffff);
      if (iVar1 == 0) goto LAB_00494936;
      if (DAT_00b4b404 != 0) {
        SMem3_FreeLockedAlways1(DAT_00b4b404,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b7d,0);
      }
    }
    DAT_00b4b404 = SStr_Dup(param_5,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b7e);
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar4,uVar5);
    if (((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0xa0) >> 0x14 & 1) == 0)) &&
       (DAT_00b4e310 == 0)) {
      iVar1 = Player_C_GetDeferredCinematicId();
      if (iVar1 == 0) {
        ChatFrame_RejoinChannels();
      }
    }
  }
LAB_00494936:
  if (bVar3) {
    FrameScript_SignalEvent();
    return;
  }
  if (bVar2) {
    FrameScript_SignalEvent();
  }
  return;
}

