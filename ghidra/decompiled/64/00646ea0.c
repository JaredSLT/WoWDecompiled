
void SFile2_IndexPatternAndExtra(void)

{
  int iVar1;
  undefined *puVar2;
  undefined1 local_108 [260];
  
  puVar2 = &DAT_00c52418;
  iVar1 = SDir_AllocSearchPattern(&DAT_00c52418);
  if (iVar1 == 0) {
    puVar2 = &DAT_008003d4;
    iVar1 = SDir_AllocSearchPattern(&DAT_008003d4);
  }
  SStr_CopyCapped(&DAT_00c521f8,&DAT_00c52418,0x104);
  SFile2_IndexDirectory(iVar1);
  StormFindData_FindCloseFree(iVar1);
  SStr_CopyCapped(local_108,puVar2,0x104);
  SStr_AppendCapped(local_108,&DAT_00c520c8,0x104);
  iVar1 = SDir_AllocSearchPattern(local_108);
  if (iVar1 != 0) {
    SFile2_IndexDirectory(iVar1);
    StormFindData_FindCloseFree(iVar1);
  }
  if (DAT_00c52310 != '\0') {
    SStr_CopyCapped(local_108,&DAT_00c52310,0x104);
    iVar1 = SDir_AllocSearchPattern(local_108);
    if (iVar1 != 0) {
      SFile2_IndexDirectory(iVar1);
      StormFindData_FindCloseFree(iVar1);
    }
  }
  DAT_00c5251c = 1;
  return;
}

