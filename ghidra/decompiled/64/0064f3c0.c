
int SCmd_ProcessCommandLine(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_1c [6];
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_2 != 0) {
    SStr_CopyTokenUntilDelim(&param_1,0,0,&DAT_00866500,0);
  }
  iVar2 = param_4;
  puVar4 = local_1c;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if (((DAT_00c53f2c & 1) == 0) && (DAT_00c53f2c != 0)) {
    param_2 = DAT_00c53f2c;
  }
  else {
    param_2 = 0;
  }
  iVar3 = SCmd_TokenizeDispatch(&param_2,param_3,param_4);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 1;
  uVar1 = param_2;
  do {
    while( true ) {
      if ((uVar1 == 0) || (iVar3 == 0)) goto LAB_0064f484;
      if ((*(uint *)(uVar1 + 8) & 0x3000000) != 0x2000000) break;
      iVar3 = 0;
    }
    uVar1 = *(uint *)(uVar1 + 4);
  } while (((uVar1 & 1) == 0) && (param_2 = uVar1, uVar1 != 0));
  param_2 = 0;
LAB_0064f484:
  if ((iVar2 != 0) && (iVar3 == 0)) {
    SCmd_ReportSyntaxError(&DAT_00882748);
  }
  return iVar3;
}

