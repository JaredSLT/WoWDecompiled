
undefined4 __fastcall
SCmd_DispatchOneToken(char *param_1,int param_2,int *param_3,uint *param_4,code *param_5,int param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*param_1 == '@') && (param_2 == 0)) {
    uVar2 = SCmd_LoadTextFile(param_4,param_5,param_6);
    return uVar2;
  }
  iVar3 = SStr_Chr_EqualsScan();
  puVar1 = param_4;
  if ((iVar3 != 0) && (param_2 == 0)) {
    *param_3 = 0;
    uVar2 = SCmd_ParseLineMatchDef(param_6);
    return uVar2;
  }
  if (*param_3 != 0) {
    uVar2 = SCmd_ParseUntilFailMax(&param_3);
    return uVar2;
  }
  if (*param_4 == 0) {
    if (param_5 != (code *)0x0) {
      uVar2 = (*param_5)(param_1);
      return uVar2;
    }
    if (param_6 != 0) {
      SCmd_ReportSyntaxError(param_1);
    }
  }
  else {
    iVar3 = SCmd_ParseArg(&param_3);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(*puVar1 + 4);
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      *puVar1 = uVar4;
      return 1;
    }
  }
  return 0;
}

