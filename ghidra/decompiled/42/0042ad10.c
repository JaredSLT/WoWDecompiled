
undefined4 __fastcall
OsFile_FindUtf8UntilCallback(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5)

{
  HANDLE hFindFile;
  int iVar1;
  undefined4 uVar2;
  uint local_560 [8];
  undefined4 local_540;
  undefined1 local_310 [260];
  undefined1 local_20c [252];
  undefined4 local_110;
  uint local_10c;
  
  SStr_CopyCapped(local_310,param_1,0x7fffffff);
  OsPath_NulAfterLastSepOrAtRoot();
  SStr_AppendCapped(local_310,param_2,0x7fffffff);
  SDir_Utf8ToWide(local_20c,0x104,local_310,0x7fffffff,0,0);
  hFindFile = (HANDLE)(*(code *)PTR_FUN_0088246c)(local_20c,local_560);
  uVar2 = 0;
  if (hFindFile != (HANDLE)0xffffffff) {
    while( true ) {
      OsFile_WideToUtf8StoreNul(0x104);
      local_110 = local_540;
      local_10c = 0;
      if ((local_560[0] & 0x10) != 0) {
        local_10c = 0x10;
      }
      if ((local_560[0] & 1) != 0) {
        local_10c = local_10c | 1;
      }
      if ((local_560[0] & 2) != 0) {
        local_10c = local_10c | 2;
      }
      if (((param_5 != 0) || ((local_560[0] & 2) == 0)) && (iVar1 = (*param_3)(), iVar1 != 0))
      break;
      iVar1 = (*(code *)PTR_FUN_00882470)(hFindFile,local_560);
      if (iVar1 == 0) {
        FindClose(hFindFile);
        return 0;
      }
    }
    uVar2 = 1;
    FindClose(hFindFile);
  }
  return uVar2;
}

