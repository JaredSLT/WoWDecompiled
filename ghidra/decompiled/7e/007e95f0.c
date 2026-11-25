
int Expat_entityValueInitProcessor(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    (*(undefined4 **)(param_1 + 0x90),param_2,param_3,&local_8);
  iVar2 = param_2;
  while (iVar1 = local_8, local_8 = iVar1, 0 < iVar3) {
    if (iVar3 == 0xc) {
      iVar3 = Expat_processXmlDecl(param_1,0,iVar2,iVar1);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = local_8;
      }
      *(code **)(param_1 + 0x118) = Expat_entityValueProcessor;
      iVar3 = Expat_entityValueProcessor(param_1,local_8,param_3,param_4);
      return iVar3;
    }
    if (((iVar3 == 0xe) && (iVar1 == param_3)) && (param_4 != (int *)0x0)) {
      *param_4 = iVar1;
      return 0;
    }
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      (*(undefined4 **)(param_1 + 0x90),iVar1,param_3,&local_8);
    iVar2 = iVar1;
  }
  if ((param_4 != (int *)0x0) && (iVar3 != 0)) {
    *param_4 = param_2;
    return 0;
  }
  if (iVar3 == -2) {
    return 6;
  }
  if (iVar3 == -1) {
    return 5;
  }
  if (iVar3 == 0) {
    return 4;
  }
  iVar3 = Expat_storeEntityValue(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3);
  return iVar3;
}

