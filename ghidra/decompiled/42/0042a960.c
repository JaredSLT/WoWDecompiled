
undefined4 __fastcall OsPath_CreateWideDirAndParents(int param_1,int param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_310 [520];
  undefined1 local_108 [260];
  
  puVar1 = PTR_FUN_0088245c;
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_2 != 0) {
    SStr_CopyCapped(local_108,param_1,0x104);
    OsPath_RootPrefixLength();
    puVar2 = (undefined1 *)SStr_Chr_EqualsScan();
    while (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      SDir_Utf8ToWide(local_310,0x104,local_108,0x7fffffff,0,0);
      (*(code *)puVar1)(local_310,0);
      *puVar2 = 0x5c;
      puVar2 = (undefined1 *)SStr_Chr_EqualsScan();
    }
  }
  SDir_Utf8ToWide(local_310,0x104,param_1,0x7fffffff,0,0);
  uVar3 = (*(code *)puVar1)(local_310,0);
  return uVar3;
}

