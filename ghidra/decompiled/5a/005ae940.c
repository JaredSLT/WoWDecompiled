
undefined4 CmpIgnoreGuid_NameCacheThenStrcmp(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar2 = *param_2;
  iVar1 = param_2[1];
  if (*param_1 == 0 && param_1[1] == 0) {
    if (iVar2 != 0 || iVar1 != 0) {
      return 1;
    }
    return 0;
  }
  if (iVar2 != 0 || iVar1 != 0) {
    uStack_18 = 0;
    iStack_14 = 0;
    iStack_14 = NameCache_GetOrQuery(*param_1,param_1[1],&uStack_18,0,0,0);
    uStack_20 = 0;
    uStack_1c = 0;
    iVar2 = NameCache_GetOrQuery(iVar2,iVar1,&uStack_20,0,0,0);
    if (iStack_14 == 0) {
      if (iVar2 != 0) {
        return 1;
      }
      return 0;
    }
    if (iVar2 != 0) {
      uVar3 = SStr_CmpNI(iStack_14,iVar2,0x7fffffff);
      return uVar3;
    }
  }
  return 0xffffffff;
}

