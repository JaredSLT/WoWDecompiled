
void LoadedModule_FreeStaging(void)

{
  int iVar1;
  
  if (DAT_00ce8974 != 0) {
    LoadedModule_FreeHandlesAndRegion();
    iVar1 = DAT_00ce8974;
    if (DAT_00ce8974 != 0) {
      LoadedModule_FreeHandlesAndRegion();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    DAT_00ce8974 = 0;
  }
  return;
}

