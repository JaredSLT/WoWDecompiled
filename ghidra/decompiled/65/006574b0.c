
undefined4 SFile_FreeChecked(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_Storm_Source_S_00866650,0x190e,0);
  return 1;
}

