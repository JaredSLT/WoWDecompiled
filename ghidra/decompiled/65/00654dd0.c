
int __fastcall SFile_AttributesViaBase(char *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 local_108 [260];
  
  iVar1 = 0;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = local_108;
  }
  if ((param_2 & 3) != 0) {
    if ((param_2 & 2) != 0) {
      SFile_JoinBasePath(1);
      iVar1 = Import_GetFileAttributesA();
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
    if ((param_2 & 1) != 0) {
      if ((((*param_1 != '\\') && (*param_1 != '/')) &&
          (pcVar2 = _strstr(param_1,&DAT_00866830), pcVar2 == (char *)0x0)) &&
         (pcVar2 = _strstr(param_1,&DAT_0086682c), pcVar2 == (char *)0x0)) {
        SFile_JoinBasePath(0);
        iVar1 = Import_GetFileAttributesA();
        return iVar1;
      }
      SStr_CopyCapped(param_3,param_1,0x104);
      iVar1 = Import_GetFileAttributesA();
    }
  }
  return iVar1;
}

