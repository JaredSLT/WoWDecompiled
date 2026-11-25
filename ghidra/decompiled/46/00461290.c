
/* re-device.md: size stated next to this address */

undefined4 __fastcall Player_TryPlayZoneIntroMusic(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((((-1 < param_1) && (param_1 <= DAT_00c0d55c)) &&
      (iVar1 = *(int *)(DAT_00c0d558 + param_1 * 4), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 8) != 0 && (cVar2 = Music_SuspendByte(), cVar2 == '\0')))) {
    if (DAT_00b06d9c != '\0') {
      return 0;
    }
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar4,uVar5);
    if ((iVar3 != 0) && ((*(uint *)(*(int *)(iVar3 + 0xe68) + 8) >> 4 & 1) != 0)) {
      FmodSound_StopFreelistIfNonzero();
      return 0;
    }
    uVar5 = thunk_ServerLink_TruncTickOrTsc();
    cVar2 = ZoneIntroMusicTable_CooldownAccepts();
    if (cVar2 != '\0') {
      if (DAT_00b06dc8 != 0) {
        cVar2 = FmodSound_IsChannelPlaying();
        if ((cVar2 != '\0') && (*(int *)(iVar1 + 0xc) < DAT_008364b0)) {
          return 1;
        }
        FmodSound_FadeFlagOrStopFreelist(0x40400000);
        DAT_00b06dc8 = 0;
      }
      iVar3 = SoundDef_PtrAtIndexOrZero();
      if (iVar3 == 0) {
        return 0;
      }
      Sum88Slots_PickIndexOrRoundRobin(0,0,0xffffffff);
      DAT_00b06dc8 = FmodSound_OpenStream82000IfGateClear(6,1);
      if (DAT_00b06dc8 != 0) {
        DAT_008364b0 = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(DAT_00b06d5c + param_1 * 4) = uVar5;
        SoundDef_ApplyVolumeAndFlag400Pitch(DAT_00b06dc8,0x3f800000);
        cVar2 = FmodSound_ToggleSlot88WithZero(0);
        if (cVar2 != '\0') {
          return 1;
        }
        FmodSound_StopFreelistIfNonzero();
        return 0;
      }
      return 0;
    }
  }
  if ((DAT_00b06dc8 != 0) && (cVar2 = FmodSound_IsChannelPlaying(), cVar2 != '\0')) {
    return 1;
  }
  return 0;
}

