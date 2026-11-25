
undefined4 __fastcall
OsFile_CreateFileWUtf8Path(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 local_20c [520];
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) && (param_4 < 6)) {
    SDir_Utf8ToWide(local_20c,0x104,param_1,0x7fffffff,0,0);
    uVar1 = (*(code *)PTR_FUN_00882460)(local_20c,param_2,param_3,0,param_4,param_5,0);
    return uVar1;
  }
  return 0xffffffff;
}

