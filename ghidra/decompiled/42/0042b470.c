
void __fastcall OsPath_CopyLeafAfterLastSep(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 local_108 [260];
  
  SStr_CopyCapped(local_108,param_1,0x104);
  OsPath_NulAfterLastSepOrAtRoot();
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 == (undefined1 *)0x0) {
    SStr_CopyCapped(param_2,local_108,param_3);
    return;
  }
  if (puVar1[1] == '\0') {
    *puVar1 = 0;
    puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  }
  SStr_CopyCapped(param_2,puVar1 + 1,param_3);
  return;
}

