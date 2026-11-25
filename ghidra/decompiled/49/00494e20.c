
void __fastcall PetAction_CursorGrab(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_44 [64];
  
  if (DAT_00b4b3e4 == 0) {
    return;
  }
  switch(*(byte *)((int)param_1 + 3) & 0x3f) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    if (DAT_00c0d78c < (int)(*param_1 & 0xffff)) {
      return;
    }
    iVar2 = *(int *)(DAT_00c0d788 + (*param_1 & 0xffff) * 4);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x1d4);
    if (iVar2 < 0) {
      return;
    }
    if (DAT_00c0d7f0 < iVar2) {
      return;
    }
    iVar2 = *(int *)(DAT_00c0d7ec + iVar2 * 4);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    goto LAB_00494ef5;
  case 6:
    uVar1 = PetAction_TokenPassive();
    break;
  case 7:
    uVar1 = PetAction_TokenWait();
    break;
  default:
    goto switchD_00494e49_default;
  }
  SStr_PrintfVaStack(local_44,0x40,s_PET__s_TEXTURE_008433b8,uVar1);
  iVar2 = FrameScript_GetText(0);
LAB_00494ef5:
  if (iVar2 != 0) {
    INTERFACESOUND_CURSORDROPOBJECT();
    DAT_00b4e2f8 = *param_1;
    DAT_00b4d900 = 4;
    MasterSoundEffects_PlayNamed();
    GetCoinIcon_OpenForcedBlp_Mode3();
    thunk_FrameScript_SignalEvent_3();
    DAT_00b4da24 = 1;
  }
switchD_00494e49_default:
  return;
}

