
void __fastcall SStr_TerminateAfterLastSep(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 <= puVar2) {
    puVar1 = puVar2;
  }
  if (puVar1 != (undefined1 *)0x0) {
    iVar3 = SStr_PathPrefixLen();
    if (puVar1 < (undefined1 *)(iVar3 + param_1)) {
      *(undefined1 *)(iVar3 + param_1) = 0;
      return;
    }
    puVar1[1] = 0;
  }
  return;
}

