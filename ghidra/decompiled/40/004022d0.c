
int __fastcall FormatDataPrefix_FirstFileIndexOrTwo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    FormatDataPrefix_ss(iVar2,param_1);
    iVar1 = OsFile_Utf8PathIsFile();
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 2;
}

