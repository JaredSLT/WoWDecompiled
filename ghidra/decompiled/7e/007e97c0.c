
undefined4 Expat_entityValueProcessor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = param_3;
  uVar4 = param_2;
  puVar1 = *(undefined4 **)(param_1 + 0x90);
  iVar3 = (*(code *)*puVar1)(puVar1,param_2,param_3,&param_2);
  while (0 < iVar3) {
    iVar3 = (*(code *)*puVar1)(puVar1,param_2,uVar2,&param_2);
  }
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
  uVar4 = Expat_storeEntityValue(param_1,puVar1,uVar4,uVar2);
  return uVar4;
}

