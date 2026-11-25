
void __fastcall Player_C_StartCinematicSequence(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  puVar3 = &DAT_00b4e264;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if ((param_1 < 0) || (DAT_00c0debc < param_1)) {
    DAT_00b4e264 = 0;
  }
  else {
    DAT_00b4e264 = *(int *)(DAT_00c0deb8 + param_1 * 4);
  }
  iVar2 = StormHashC4edb0_FindEqualName();
  if (DAT_00b4e264 != 0) {
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 0)) {
      DAT_00b4e268 = Sound_Open82000ForwardEdx();
    }
    if (DAT_00b4e264 != 0) {
      iVar2 = *(int *)(DAT_00b4e264 + 8);
      if ((iVar2 < 0) || (DAT_00c0ded0 < iVar2)) {
        DAT_00b4e270 = 0;
      }
      else {
        DAT_00b4e270 = *(undefined4 *)(DAT_00c0decc + iVar2 * 4);
      }
    }
  }
  cVar1 = Music_SuspendByte();
  DAT_00b4e278 = (uint)(cVar1 == '\0');
  if (cVar1 == '\0') {
    SoundZone_SetB06cc8StopOrDelay3000();
  }
  DAT_00b4e310 = 1;
  Camera_ForwardModeToDevice();
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (iVar2 != 0) {
    OverlayB71770_AllocTexRegisterInput(DAT_00804550);
  }
  return;
}

