
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFrame_StoreDayNightAndPushHandler(void)

{
  int iVar1;
  
  iVar1 = WorldFrame_FillDayNight_Ptr();
  *(undefined4 *)(iVar1 + 0x110) = _DAT_008380b4;
  WorldFrame_SwapGhostDword();
  FrameScript_PushHandlerIf114Clear();
  return;
}

