
void __fastcall ScriptRegion_ReleaseCcDecRawsetiThenDestroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081c718;
  param_1[9] = &PTR_FUN_0081c6ec;
  if (param_1[0x33] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  FrameScript_DecCountRawsetiOrNilKey(0);
  DAT_00cf4cd8 = DAT_00cf4cd8 + -1;
  CScriptRegion_DestroyFreeCImVector();
  return;
}

