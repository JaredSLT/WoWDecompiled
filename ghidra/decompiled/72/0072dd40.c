
undefined4 * __fastcall LCDWidget_CtorGfxVtable(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  LCDWidget_InitListNode();
  local_8 = 0;
  LCDGfx_ZeroAndSetVtable();
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_00812860;
  ExceptionList = local_10;
  return param_1;
}

