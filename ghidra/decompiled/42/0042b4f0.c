
bool OsPath_HasEmptyRootPrefix(void)

{
  int iVar1;
  
  iVar1 = OsPath_RootPrefixLength();
  return iVar1 == 0;
}

