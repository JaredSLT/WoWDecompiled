
void Expat_build_node(int param_1,uint param_2,int *param_3,int *param_4,int *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar3 = param_1;
  iVar4 = param_2 * 0x1c;
  *param_3 = *(int *)(iVar4 + *(int *)(param_1 + 0x204));
  param_3[1] = *(int *)(iVar4 + 4 + *(int *)(param_1 + 0x204));
  if (*param_3 == 4) {
    param_3[2] = *param_5;
    pcVar5 = *(char **)(iVar4 + 8 + *(int *)(param_1 + 0x204));
    *(char *)*param_5 = *pcVar5;
    pcVar6 = (char *)(*param_5 + 1);
    *param_5 = (int)pcVar6;
    cVar2 = *pcVar5;
    while (cVar2 != '\0') {
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      *pcVar6 = *pcVar1;
      pcVar6 = (char *)(*param_5 + 1);
      *param_5 = (int)pcVar6;
      cVar2 = *pcVar5;
    }
    param_3[3] = 0;
    param_3[4] = 0;
    return;
  }
  param_3[3] = *(int *)(iVar4 + 0x14 + *(int *)(param_1 + 0x204));
  param_3[4] = *param_4;
  *param_4 = *param_4 + param_3[3] * 0x14;
  iVar4 = *(int *)(iVar4 + 0xc + *(int *)(param_1 + 0x204));
  param_2 = 0;
  if (param_3[3] != 0) {
    param_1 = 0;
    do {
      Expat_build_node(iVar3,iVar4,param_3[4] + param_1,param_4,param_5);
      iVar4 = *(int *)(iVar4 * 0x1c + 0x18 + *(int *)(iVar3 + 0x204));
      param_2 = param_2 + 1;
      param_1 = param_1 + 0x14;
    } while (param_2 < (uint)param_3[3]);
  }
  param_3[2] = 0;
  return;
}

