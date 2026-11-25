
void StartupTail_movieCvar(void)

{
  StartupTail_movieCvar_ResetWindow();
  LoadingOverlay_ArmBatchIfLayerInserted();
  CVar_Register_accountName_scriptMemory();
  ClientDB_LoadCatalogAndIndexes();
  LoadingScreenShip_GroupTaxiPathsThenTile();
  Sound_StartupAfterCvars();
  compat_lua();
  FrameXML_RegisterBuiltinFrames();
  Glue_FillEventNameTable();
  FrameScript_InitEventNames();
  thunk_FootstepTerrainLookup_BindWaterSprays();
  CharacterComponent_Init();
  TheFactory();
  RetOnly_305();
  NetClient_RegisterHandlerZero14();
  thunk_WdbCache_ConstructThirteen();
  WaterPoop02_blp();
  (*(code *)PTR_FUN_0085f3ec)();
  (*(code *)PTR_FUN_0085f418)(0x418551ec);
  SERVER_ALERT_URL();
  if (*(int *)(DAT_008826e0 + 0x28) == 1) {
    ConsoleVar_Set(&DAT_0082e570,1,0,0,1);
  }
  FrameScript_SignalEvent0();
  InputControl_RegisterJoystick();
  Camera_RegisterCvars();
  spellEffectLevel();
  CompileNameChatProfanityFilters();
  Registration_GlobalSecond();
  return;
}

