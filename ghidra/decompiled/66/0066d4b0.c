
void __fastcall IOAlignUnit_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0080fdbc;
  Slot16Array_HeapSortThenValidate();
  SMem3_FreeLockedAlways1(param_1[0xf],s_E__build_buildWoW_Storm_Source_I_00867834,0x66,0);
  if (param_1[0xc] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xc],s___AUIOCacheEntry_IOAlignUnit___00867874,0xfffffffe,0);
  }
  *param_1 = &PTR_FUN_0080fa70;
  return;
}

