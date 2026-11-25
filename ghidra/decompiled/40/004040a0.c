
/* boot.md: named as code in this sentence */

void WriteRegistry_InstallPath(void)

{
  int iVar1;
  char local_61c [1560];
  
  thunk_OsText_ModulePathUtf8();
  if (local_61c[0] != '\0') {
    iVar1 = SStr_ChrR_KeepLast();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 1) = 0;
      SReg_SetSzValueOrWide(s_World_of_Warcraft_0082e42c,s_InstallPath_0082ef20,4,local_61c);
    }
  }
  return;
}

