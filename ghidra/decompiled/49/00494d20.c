
void __fastcall ActionSlot_CursorGrab(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (param_1 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_1) {
    return;
  }
  iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4);
  if (iVar1 == 0) {
    return;
  }
  pcVar2 = (char *)0x0;
  if (*(int *)(iVar1 + 0xf4) == 0x4e) {
    pcVar2 = (char *)ActionBarFrame_AttackIcon();
LAB_00494d6e:
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) goto LAB_00494d9b;
  }
  else if (((*(byte *)(iVar1 + 0x18) & 2) != 0) && ((*(byte *)(iVar1 + 0x20) & 0x20) != 0)) {
    pcVar2 = (char *)ActionBar_EquippedItemIconPath();
    goto LAB_00494d6e;
  }
  iVar1 = *(int *)(iVar1 + 0x1d4);
  if ((-1 < iVar1) &&
     ((iVar1 <= DAT_00c0d7f0 && (iVar1 = *(int *)(DAT_00c0d7ec + iVar1 * 4), iVar1 != 0)))) {
    pcVar2 = *(char **)(iVar1 + 4);
  }
LAB_00494d9b:
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    INTERFACESOUND_CURSORDROPOBJECT();
    DAT_00b4d900 = 3;
    DAT_00b4e2f4 = param_1;
    MasterSoundEffects_PlayNamed();
    GetCoinIcon_OpenForcedBlp_Mode3();
    thunk_FrameScript_SignalEvent_6();
    DAT_00b4da24 = 1;
  }
  return;
}

