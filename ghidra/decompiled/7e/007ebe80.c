
void Expat_DoProlog_ReportDefault(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_4;
  iVar2 = (int)param_2;
  iVar1 = (int)param_1;
  if (*(char *)((int)param_2 + 0x48) != '\0') {
    (**(code **)((int)param_1 + 0x50))(*(undefined4 *)((int)param_1 + 4),param_3,param_4 - param_3);
    return;
  }
  if (param_2 == (int *)*(int *)((int)param_1 + 0x90)) {
    param_2 = (int *)((int)param_1 + 0x120);
    param_1 = (int *)((int)param_1 + 0x124);
  }
  else {
    param_2 = *(int **)((int)param_1 + 300);
    param_1 = param_2 + 1;
  }
  do {
    param_4 = *(int *)(iVar1 + 0x2c);
    (**(code **)(iVar2 + 0x3c))(iVar2,&param_3,iVar3,&param_4,*(undefined4 *)(iVar1 + 0x30));
    *param_1 = param_3;
    (**(code **)(iVar1 + 0x50))
              (*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 0x2c),param_4 - *(int *)(iVar1 + 0x2c));
    *param_2 = param_3;
  } while (param_3 != iVar3);
  return;
}

