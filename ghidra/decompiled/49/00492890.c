
void GameUI_MouseoverObject(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  if (iVar1 != 0) {
    iVar2 = param_3;
    iVar4 = param_4;
    if ((param_3 != 0 || param_4 != 0) ||
       (iVar2 = DAT_00b4e2c8, iVar4 = DAT_00b4e2cc, DAT_00b4e2c8 != 0 || DAT_00b4e2cc != 0)) {
      DAT_00b4e2c8 = 0;
      DAT_00b4e2cc = 0;
      iVar2 = TheTypedLookup(iVar2,iVar4,0x17bd);
      GameTooltip_ArmOrClearFade();
      if (iVar2 != 0) {
        Object_C_ClearHighlightBit(1);
      }
    }
    DAT_00b4e2cc = param_2;
    DAT_00b4e2c8 = param_1;
    piVar3 = (int *)TheTypedLookup(param_1,param_2,0x17c5);
    if (piVar3 != (int *)0x0) {
      GameUI_SetMouseoverHighlight();
      switch(*(undefined4 *)(piVar3[2] + 8)) {
      case 9:
      case 0x19:
        if (*(int *)(DAT_00b4b3c4 + 0x444) != 0) {
          FrameScript_PushObjectCallHandler(DAT_00b4b3c4 + 0x444);
        }
        Tooltip_SetUnit(&param_1);
        FrameScript_SignalEvent();
        iVar2 = Unit_C_ReactionTowardUnit(iVar1);
        if (iVar2 < 2) {
          MasterSoundEffects_PlayNamed();
          return;
        }
        iVar1 = Unit_C_ReactionTowardUnit(iVar1);
        if (3 < iVar1) {
          MasterSoundEffects_PlayNamed();
          return;
        }
        break;
      default:
        goto switchD_0049297c_caseD_a;
      case 0x21:
        iVar1 = (**(code **)(*piVar3 + 0x5c))();
        if (iVar1 != 0) {
          if (DAT_00b4b44c == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = DAT_00b4b44c + 0x24;
          }
          GameTooltip_ApplyOwnerAnchor(iVar1,6,0,0);
          Tooltip_SetGameObject(&param_1);
          MasterSoundEffects_PlayNamed();
          return;
        }
        if (*(int *)(DAT_00b4b3c4 + 0x444) != 0) {
          FrameScript_PushObjectCallHandler(DAT_00b4b3c4 + 0x444);
        }
        Tooltip_SetGameObject(&param_1);
        MasterSoundEffects_PlayNamed();
        return;
      case 0x81:
        if (*(int *)(DAT_00b4b3c4 + 0x444) != 0) {
          FrameScript_PushObjectCallHandler(DAT_00b4b3c4 + 0x444);
        }
        CORPSE_TOOLTIP(&param_1);
      }
      MasterSoundEffects_PlayNamed();
    }
  }
switchD_0049297c_caseD_a:
  return;
}

