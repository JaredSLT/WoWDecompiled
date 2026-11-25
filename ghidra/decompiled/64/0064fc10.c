
undefined4 __fastcall SCmd_ParseLineMatchDef(char *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_110 [256];
  int local_10;
  int *local_c;
  int local_8;
  
  local_110[0] = 0;
  local_c = param_2;
  if (*param_1 == '\0') {
    return 1;
  }
  do {
    local_8 = SStr_Len(param_1);
    iVar1 = SStr_Len(local_110);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = SStr_Len(local_110);
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar2 = local_8 - (int)local_110;
      local_8 = iVar2;
      do {
        iVar4 = iVar1 + -1;
        if ((int)(local_110 + iVar2 + iVar4) < 0x100) {
          SStr_CopyCapped(local_110 + iVar1 + -1,param_1,0x100);
          iVar3 = SCmd_MatchLongestName(0);
          iVar2 = local_8;
          if (iVar3 != 0) {
            iVar1 = *(int *)(iVar3 + 0x20);
            local_110[iVar1] = 0;
            goto LAB_0064fcca;
          }
        }
        iVar1 = iVar4;
      } while (iVar4 != 0);
    }
    iVar1 = -1;
LAB_0064fcca:
    if (iVar3 == 0) {
      if (param_3 != 0) {
        SCmd_ReportSyntaxError(param_1);
      }
      return 0;
    }
    pcVar5 = param_1 + iVar1;
    iVar2 = SStr_Chr_EqualsScan();
    while (iVar2 != 0) {
      pcVar5 = pcVar5 + 1;
      iVar2 = SStr_Chr_EqualsScan();
    }
    *local_c = iVar3;
    local_c[5] = iVar1;
    SStr_CopyCapped(local_c + 1,local_110,0x7fffffff);
    if ((*pcVar5 == '\0') && ((*(uint *)(iVar3 + 8) & 0x30000) != 0)) {
      *(undefined4 *)(iVar3 + 0x38) = 1;
      return 1;
    }
    iVar1 = SCmd_ParseUntilFailMax(&local_10);
    if (iVar1 == 0) {
      return 0;
    }
    param_1 = pcVar5 + local_10;
    if (pcVar5[local_10] == '\0') {
      return 1;
    }
  } while( true );
}

