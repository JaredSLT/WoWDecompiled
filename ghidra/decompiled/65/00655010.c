
bool SFile_NullProbeStatusIs3(void)

{
  int iVar1;
  
  SFile_InitHashTable();
  iVar1 = SFile_ProbeHashAndLocale(0,0,0,0,0);
  return iVar1 == 3;
}

