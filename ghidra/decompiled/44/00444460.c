
undefined4 __fastcall WowIni_Load(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char local_110 [260];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_8 = 0x44446b;
    SErr_SetCachedError();
    return 0;
  }
  SStr_CopyCapped(local_110,param_2,0x104);
  iVar2 = SStr_Len(local_110);
  pcVar4 = local_110 + iVar2 + -1;
  if (local_110 <= pcVar4) {
    iVar2 = _ismbcspace((int)*pcVar4);
    while (iVar2 != 0) {
      pcVar1 = pcVar4 + -1;
      pcVar4 = pcVar4 + -1;
      iVar2 = _ismbcspace((int)*pcVar1);
    }
    pcVar4[1] = '\0';
  }
  local_c = 0;
  local_8 = 0;
  iVar2 = thunk_SFile2_LoadFile(local_110,&local_8,&local_c,1,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = WowIni_ParseChunkSectionKeys(local_c);
  SFile2_FreeBytes(local_8);
  return uVar3;
}

