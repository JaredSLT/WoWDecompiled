
void __fastcall SDir_CopyFileUtf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_414 [520];
  undefined1 local_20c [520];
  
  SDir_Utf8ToWide(local_20c,0x104,param_2,0x7fffffff,0,0);
  SDir_Utf8ToWide(local_414,0x104,param_1,0x7fffffff,0,0);
  (*(code *)PTR_FUN_00882458)(local_414,local_20c,param_3);
  return;
}

