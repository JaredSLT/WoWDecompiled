
void __fastcall Tga_Free(int *param_1)

{
  if (param_1[1] != 0) {
    SMem3_FreeLockedAlways1(param_1[1],s_E__build_buildWoW_ENGINE_Source__0085c824,0x1f,0);
  }
  param_1[1] = 0;
  if (*param_1 != 0) {
    SFile_CloseAndFreeFile(*param_1);
  }
  *param_1 = 0;
  Tga_FreeId();
  if (param_1[0x10] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x10],s_E__build_buildWoW_ENGINE_Source__0085c824,0x25,0);
  }
  param_1[0x10] = 0;
  return;
}

