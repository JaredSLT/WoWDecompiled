
void __fastcall OsPath_NulAfterLastSepOrAtRoot(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 != (undefined1 *)0x0) {
    iVar2 = OsPath_RootPrefixLength();
    if (puVar1 < (undefined1 *)(iVar2 + param_1)) {
      *(undefined1 *)(iVar2 + param_1) = 0;
      return;
    }
    puVar1[1] = 0;
  }
  return;
}

