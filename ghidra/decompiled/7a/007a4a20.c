
void Sound_ShutdownAndFreeSounds(void)

{
  uint uVar1;
  uint uVar2;
  
  if (((DAT_00cf557c & 1) != 0) || (uVar2 = DAT_00cf557c, DAT_00cf557c == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    FmodSound_StopAndUnlinkFiveLists();
    Freelist_PushNodeDecLive(uVar2,0,0);
    uVar2 = uVar1;
  }
  if (DAT_00cf55e8 != '\0') {
    thunk_EvtHandler_RemoveForTls();
    thunk_EvtHandler_RemoveForTls();
    _FSOUND_StopSound_4(0xfffffffd);
    _FSOUND_Close_0();
    SoundFileDataCache_DrainThenReleaseGlobals();
    StormLog_FlushCloseFreeSlot(DAT_00cf5538);
    DAT_00cf5538 = 0;
    DAT_00cf55e8 = '\0';
    DAT_0087cf00 = 0xffffffff;
    CDataAllocator_FreeChunks(s___AUSound___0087d3a0,0xfffffffe,1);
  }
  return;
}

