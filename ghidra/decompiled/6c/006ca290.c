
void LoadedModule_FreeActive(void)

{
  int iVar1;
  
  if (DAT_00ce8978 != 0) {
    (**(code **)(*DAT_00ce897c + 4))();
    LoadedModule_FreeHandlesAndRegion();
    iVar1 = DAT_00ce8978;
    if (DAT_00ce8978 != 0) {
      LoadedModule_FreeHandlesAndRegion();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    DAT_00ce8978 = 0;
    DAT_00ce897c = (int *)0x0;
  }
  return;
}

