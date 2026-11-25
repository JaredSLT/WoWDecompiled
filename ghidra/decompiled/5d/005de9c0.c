
void __fastcall Player_C_OnGhostFlag(int param_1)

{
  if ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 4 & 1) == 0) {
    WorldFrame_SwapGhostDword();
    Light_ClearGatherIndex();
    RetPop8_24(DAT_0080af74,0xffffffff);
    Player_C_SendAreaSpiritQuery(0,0);
    FrameScript_SignalEvent();
  }
  else {
    WorldFrame_SwapGhostDword();
    Light_StoreGatherIndex();
    TutorialTimer_ScheduleOrPopup();
  }
  ZoneMusic_SetModeFlag();
  return;
}

