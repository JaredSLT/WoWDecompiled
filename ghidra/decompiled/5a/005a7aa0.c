
void __fastcall Blp_Free(int *param_1)

{
  param_1[0x126] = 0;
  if (*param_1 != 0) {
    SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_engine_Source__0085c9d0,0x5f,0);
  }
  *param_1 = 0;
  return;
}

