
int FT_AllocLibraryAndAddModules(void)

{
  int iVar1;
  
  iVar1 = Expat_NewDefaultMemSuite();
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = Stream_AllocRecordAnd8k();
  if (iVar1 == 0) {
    FT_AddEachModuleUntilNull();
  }
  return iVar1;
}

