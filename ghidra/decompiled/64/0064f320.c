
undefined4 SCmd_GetArgString(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_2 = 0;
  iVar4 = 0;
  do {
    puVar1 = &DAT_00c53f30;
    if (iVar4 == 0) {
      puVar1 = &DAT_00c53f24;
    }
    uVar2 = *(uint *)(puVar1 + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
      if (*(int *)(uVar2 + 0xc) == param_1) {
        if (*(int *)(uVar2 + 0x3c) != 0) {
          uVar3 = SStr_Dup(*(int *)(uVar2 + 0x3c),s_E__build_buildWoW_Storm_Source_S_008664d8,
                               0x24f);
          *param_2 = uVar3;
          return 1;
        }
        uVar3 = SMem3_AllocThenZeroIfFlag8(1,s_E__build_buildWoW_Storm_Source_S_008664d8,0x250,8);
        *param_2 = uVar3;
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    if (1 < iVar4) {
      return 0;
    }
  } while( true );
}

