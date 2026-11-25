
undefined4 SComp_FreeSharedBuffer(void)

{
  if (DAT_00c5a2ec != 0) {
    SMem3_FreeLockedAlways1(DAT_00c5a2ec,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x84a,0);
    DAT_00c5a2ec = 0;
  }
  return 1;
}

