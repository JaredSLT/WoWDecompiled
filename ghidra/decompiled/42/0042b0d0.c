
undefined8 __fastcall OsFile_FreeBytesOfDirPrefix(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_320 [520];
  undefined1 local_118 [260];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  SStr_CopyCapped(local_118,param_1,0x104);
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  SDir_Utf8ToWide(local_320,0x104,local_118,0x7fffffff,0,0);
  iVar2 = (*(code *)PTR_FUN_00882480)(local_320,&local_c,&local_14,0);
  if (iVar2 == 0) {
    return 0;
  }
  return CONCAT44(local_8,local_c);
}

