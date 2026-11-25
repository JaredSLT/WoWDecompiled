
undefined4 __fastcall SDir_SetFileAttributesUtf8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_20c [520];
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SDir_Utf8ToWide(local_20c,0x104,param_1,0x7fffffff,0,0);
  uVar1 = (*(code *)PTR_FUN_008824bc)(local_20c,param_2);
  return uVar1;
}

