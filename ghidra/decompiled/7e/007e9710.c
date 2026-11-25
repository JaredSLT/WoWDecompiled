
undefined4 Expat_prologInitProcessor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = param_3;
  uVar4 = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    (*(undefined4 **)(param_1 + 0x90),param_2,param_3,&param_2);
  uVar1 = param_2;
  if (iVar3 < 1) {
    if ((param_4 != (undefined4 *)0x0) && (iVar3 != 0)) {
      *param_4 = uVar4;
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
  }
  else if (iVar3 == 0xe) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      (*(undefined4 **)(param_1 + 0x90),param_2,uVar2,&param_2);
    uVar4 = uVar1;
  }
  *(code **)(param_1 + 0x118) = Expat_prologProcessor;
  uVar4 = Expat_DoProlog(param_1,*(undefined4 *)(param_1 + 0x90),uVar4,uVar2,iVar3,param_2,param_4);
  return uVar4;
}

