
int Expat_externalEntityInitProcessor3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_3;
  uVar3 = param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x90) + 4))
                    (*(int *)(param_1 + 0x90),param_2,param_3,&param_2);
  if (iVar2 == -2) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar3;
      return 0;
    }
    iVar2 = 6;
    *(undefined4 *)(param_1 + 0x120) = uVar3;
  }
  else {
    if (iVar2 == -1) {
      if (param_4 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x120) = uVar3;
        return 5;
      }
      *param_4 = uVar3;
      return 0;
    }
    if ((iVar2 != 0xc) ||
       (iVar2 = Expat_processXmlDecl(param_1,1,uVar3,param_2), uVar3 = param_2, iVar2 == 0)) {
      *(code **)(param_1 + 0x118) = Expat_externalEntityContentProcessor;
      *(undefined4 *)(param_1 + 0x134) = 1;
      iVar2 = Expat_externalEntityContentProcessor(param_1,uVar3,uVar1,param_4);
      return iVar2;
    }
  }
  return iVar2;
}

