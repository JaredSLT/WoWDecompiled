
void __fastcall LCDGfx_DestroyWithFramebuffer(undefined4 *param_1)

{
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = crt_inconsistency_2_2_41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00812860;
  local_8 = 1;
  thunk_LCDGfx_ReleaseFramebuffer();
  local_8 = local_8 & 0xffffff00;
  LCDGfx_SetVtableReleaseFramebuffer();
  local_8 = 0xffffffff;
  LCD_BASE_Destroy();
  ExceptionList = local_10;
  return;
}

