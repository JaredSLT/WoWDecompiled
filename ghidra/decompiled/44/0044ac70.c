
bool __fastcall Texture_StemEqualsArgOrError57(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_10c [260];
  undefined1 *local_8;
  
  Path_CopyStemReturn0IfTga(&local_8);
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return false;
  }
  if (local_8 != (undefined1 *)0x0) {
    *local_8 = 0;
  }
  pcVar1 = _strrchr((char *)(param_1 + 0xc),0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  iVar2 = SStr_CmpNI(local_10c,(char *)(param_1 + 0xc),0x104);
  if (local_8 != (undefined1 *)0x0) {
    *local_8 = 0x2e;
  }
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '.';
  }
  return iVar2 == 0;
}

