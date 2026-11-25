
/* re-data.md: introduced as the function */

undefined4 __fastcall ConfigWtf_CreateDirectoryChain(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char local_110 [260];
  char *local_c;
  undefined4 local_8;
  
  local_8 = 1;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  local_c = param_1;
  iVar1 = SStr_Chr();
  if (iVar1 != 0) {
    while (uVar2 = iVar1 - (int)param_1, uVar2 < 0x104) {
      pcVar4 = local_110;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)param_1;
        param_1 = param_1 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = *param_1;
        param_1 = param_1 + 1;
        pcVar4 = pcVar4 + 1;
      }
      local_110[uVar2] = '\0';
      iVar1 = OsPath_CreateWideDirAndParents();
      if ((iVar1 == 0) && ((uVar2 = OsFile_GetAttributesUtf8(), uVar2 == 0xffffffff || ((uVar2 & 0x10) == 0))))
      break;
      iVar1 = SStr_Chr();
      param_1 = local_c;
      if (iVar1 == 0) {
        return local_8;
      }
    }
    local_8 = 0;
  }
  return local_8;
}

