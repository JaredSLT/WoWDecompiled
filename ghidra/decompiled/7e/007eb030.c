
undefined4 Expat_ScanRoleReportDefault(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar2 = param_2;
  iVar1 = *param_3;
  if (param_2 == *(int *)(param_1 + 0x90)) {
    piVar5 = (int *)(param_1 + 0x120);
    *piVar5 = iVar1;
    piVar3 = (int *)(param_1 + 0x124);
  }
  else {
    piVar5 = *(int **)(param_1 + 300);
    piVar3 = piVar5 + 1;
  }
  *piVar5 = iVar1;
  *param_3 = 0;
  uVar4 = (**(code **)(param_2 + 0xc))(param_2,iVar1,param_4,&param_2);
  *piVar3 = param_2;
  switch(uVar4) {
  case 0:
    *piVar5 = param_2;
    return 4;
  case 0x2a:
    if (*(int *)(param_1 + 0x50) != 0) {
      Expat_DoProlog_ReportDefault(param_1,iVar2,iVar1,param_2);
    }
    *param_3 = param_2;
    return 0;
  case 0xfffffffc:
  case 0xffffffff:
    break;
  default:
    *piVar5 = param_2;
    return 0x17;
  case 0xfffffffe:
    if (param_5 != (int *)0x0) {
      *param_5 = iVar1;
      return 0;
    }
    return 6;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar1;
    return 0;
  }
  return 2;
}

