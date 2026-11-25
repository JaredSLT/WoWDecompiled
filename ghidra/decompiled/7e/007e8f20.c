
undefined4 Expat_ScanContentReportDefault(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int local_8;
  
  iVar3 = param_2;
  iVar2 = param_1;
  local_8 = *param_3;
  if (param_2 == *(int *)(param_1 + 0x90)) {
    piVar5 = (int *)(param_1 + 0x120);
    *piVar5 = local_8;
    piVar6 = (int *)(param_1 + 0x124);
  }
  else {
    piVar5 = *(int **)(param_1 + 300);
    piVar6 = piVar5 + 1;
  }
  *piVar5 = local_8;
  *param_3 = 0;
  uVar4 = (**(code **)(param_2 + 8))(param_2,local_8,param_4,&param_1);
  *piVar6 = param_1;
  do {
    switch(uVar4) {
    case 0:
      *piVar5 = param_1;
      return 4;
    case 6:
      if (*(code **)(iVar2 + 0x3c) == (code *)0x0) {
        iVar1 = *(int *)(iVar2 + 0x50);
joined_r0x007e8fc2:
        if (iVar1 != 0) {
          Expat_DoProlog_ReportDefault(iVar2,iVar3,local_8,param_1);
        }
      }
      else if (*(char *)(iVar3 + 0x48) == '\0') {
        param_2 = *(int *)(iVar2 + 0x2c);
        (**(code **)(iVar3 + 0x3c))(iVar3,&local_8,param_1,&param_2,*(undefined4 *)(iVar2 + 0x30));
        *piVar6 = param_1;
        (**(code **)(iVar2 + 0x3c))
                  (*(undefined4 *)(iVar2 + 4),*(int *)(iVar2 + 0x2c),
                   param_2 - *(int *)(iVar2 + 0x2c));
        if (local_8 != param_1) {
          do {
            *piVar5 = local_8;
            param_2 = *(int *)(iVar2 + 0x2c);
            (**(code **)(iVar3 + 0x3c))
                      (iVar3,&local_8,param_1,&param_2,*(undefined4 *)(iVar2 + 0x30));
            *piVar6 = param_1;
            (**(code **)(iVar2 + 0x3c))
                      (*(undefined4 *)(iVar2 + 4),*(int *)(iVar2 + 0x2c),
                       param_2 - *(int *)(iVar2 + 0x2c));
          } while (local_8 != param_1);
        }
      }
      else {
        (**(code **)(iVar2 + 0x3c))(*(undefined4 *)(iVar2 + 4),local_8,param_1 - local_8);
      }
      break;
    case 7:
      if (*(code **)(iVar2 + 0x3c) == (code *)0x0) {
        iVar1 = *(int *)(iVar2 + 0x50);
        goto joined_r0x007e8fc2;
      }
      param_2 = CONCAT13(10,(undefined3)param_2);
      (**(code **)(iVar2 + 0x3c))(*(undefined4 *)(iVar2 + 4),(int)&param_2 + 3,1);
      break;
    case 0x28:
      if (*(code **)(iVar2 + 0x4c) == (code *)0x0) {
        if (*(int *)(iVar2 + 0x50) != 0) {
          Expat_DoProlog_ReportDefault(iVar2,iVar3,local_8,param_1);
        }
        *param_3 = param_1;
        return 0;
      }
      (**(code **)(iVar2 + 0x4c))(*(undefined4 *)(iVar2 + 4));
      *param_3 = param_1;
      return 0;
    case 0xfffffffc:
    case 0xffffffff:
      if (param_5 == (int *)0x0) {
        return 0x14;
      }
      *param_5 = local_8;
      return 0;
    default:
      *piVar5 = param_1;
      return 0x17;
    case 0xfffffffe:
      if (param_5 == (int *)0x0) {
        return 6;
      }
      *param_5 = local_8;
      return 0;
    }
    *piVar5 = param_1;
    local_8 = param_1;
    uVar4 = (**(code **)(iVar3 + 8))(iVar3,param_1,param_4,&param_1);
    *piVar6 = param_1;
  } while( true );
}

