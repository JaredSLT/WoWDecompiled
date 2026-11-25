
void __fastcall CScriptRegion_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081c580;
  param_1[9] = &PTR_FUN_0081c5a0;
  FrameScript_DecCountRawsetiOrNilKey(0);
  if (param_1[0x26] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x26],s_E__build_buildWoW_ENGINE_Source__00878874,0x15,0);
  }
  CLayoutFrame_Destructor();
  EventListener_Vtable811f4c_FreeOwnedRawseti();
  return;
}

