
void Category4_Teardown_FreeLuaAddons(void)

{
  regex_t_FreeThreeGlobals();
  Lightning_FreeObjectsAndPools();
  RetOnly_111();
  SMem3_FreeLockedAlways1_15();
  ConsoleString_ShutdownFreeList();
  AddOn_Shutdown();
  ClientServices_ClearConnSlots14();
  RetOnly_133();
  RetOnly_306();
  CEffect_DrainC4dee4AndC4dec8();
  CharacterComponent_Shutdown();
  HashedNode_ClearListAndBuckets();
  FrameFactoryNode_ClearListAndBuckets();
  FrameScript_LuaCloseAndZeroState();
  Sound_ShutdownDefsFootstepThenFree();
  Teardown();
  LoadingOverlay_ClearFlagReleaseGlyphs();
  thunk_CONSOLECOMMAND_UnlinkFreeByName();
  Resistances_FreeIndexArrays();
  ClearSystemMessageEnabled();
  return;
}

