
undefined4 Expat_externalEntityInitProcessor2(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_3;
  iVar4 = param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x90) + 4))
                    (*(int *)(param_1 + 0x90),param_2,param_3,&param_2);
  if (iVar2 == -2) {
    if (param_4 != (int *)0x0) {
      *param_4 = iVar4;
      return 0;
    }
    *(int *)(param_1 + 0x120) = iVar4;
    return 6;
  }
  if (iVar2 != -1) {
    if (((iVar2 == 0xe) && (iVar4 = param_2, param_2 == iVar1)) && (param_4 != (int *)0x0)) {
      *param_4 = param_2;
      return 0;
    }
    *(code **)(param_1 + 0x118) = Expat_externalEntityInitProcessor3;
    uVar3 = Expat_externalEntityInitProcessor3(param_1,iVar4,iVar1,param_4);
    return uVar3;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar4;
    return 0;
  }
  *(int *)(param_1 + 0x120) = iVar4;
  return 5;
}

