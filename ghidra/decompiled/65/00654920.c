
int SFile_OpenPathAfterHashInit(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    SFile_InitHashTable();
    puVar1 = param_4;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    iVar2 = SFile_ProbeHashAndLocale(param_3,0,-(uint)(param_4 != (undefined4 *)0x0) & (uint)&param_2,0,0);
    if (iVar2 == 3) {
      iVar2 = 0;
    }
    if ((puVar1 != (undefined4 *)0x0) && (param_2 != (char *)0x0)) {
      *puVar1 = param_2;
      SFile_DecArchiveRef();
    }
    return iVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

