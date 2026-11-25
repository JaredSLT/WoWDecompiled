
void __fastcall OsPath_StripSepThenNulAtLastSep(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = SStr_Len(param_1);
  uVar2 = OsPath_RootPrefixLength();
  if (uVar2 < uVar1) {
    if (*(char *)((uVar1 - 1) + param_1) == '\\') {
      *(undefined1 *)((uVar1 - 1) + param_1) = 0;
    }
    OsPath_NulAfterLastSepOrAtRoot();
    return;
  }
  return;
}

