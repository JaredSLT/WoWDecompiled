
void __fastcall CScriptRegion_DestroyFreeCImVector(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081c9f4;
  param_1[9] = &PTR_FUN_0081c9c8;
  CScriptRegion_SetParentLayerAndShow(0,1,0);
  if (param_1[0x2e] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x2e],s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
  }
  if (param_1[0x2a] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x2a],s__E_00854040,0xfffffffe,0);
  }
  CScriptRegion_Destroy();
  return;
}

