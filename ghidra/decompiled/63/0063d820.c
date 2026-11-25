
/* boot.md: step in a fixed order */

undefined4 __fastcall ConsoleClient_LoadSetFile(undefined4 param_1)

{
  int iVar1;
  undefined1 local_194 [260];
  undefined1 local_90 [128];
  uint local_10;
  char *local_c;
  char *local_8;
  
  iVar1 = SFile2_LoadFile(0,param_1,&local_c,&local_10,1,1,0);
  if (iVar1 == 0) {
    SStr_PrintfVaStack(local_194,0x104,s_WTF__s_008652c0,param_1);
    iVar1 = SFile2_LoadFile(0,local_194,&local_c,&local_10,1,1,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  local_8 = local_c;
  if ((((local_c != (char *)0x0) && (2 < local_10)) && (*local_c == -0x11)) &&
     ((local_c[1] == -0x45 && (local_c[2] == -0x41)))) {
    local_8 = local_c + 3;
  }
  do {
    SStr_CopyTokenUntilDelim(&local_8,local_90,0x80,&DAT_0082edfc,0);
    iVar1 = SStr_CmpNI(local_90,&DAT_008652b8,4);
    if (iVar1 == 0) {
      ConsoleClient_ExecLine();
    }
  } while ((local_8 != (char *)0x0) && (*local_8 != '\0'));
  SFile2_FreeBytes(local_c);
  return 1;
}

