
void Startup_Strings_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_0088250c != 0) {
    iVar1 = 0;
    if (0 < DAT_00882500) {
      do {
        RetOnly_55();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00882500);
    }
    SMem3_FreeLockedAlways1(DAT_008824fc,s_E__build_buildWoW_WoW_Source_DB__0082e210,0x8e,0);
    if (DAT_00882504 != 0) {
      SMem3_FreeLockedAlways1(DAT_00882504,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

