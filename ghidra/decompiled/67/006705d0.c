
undefined4 Player_C_ProbeLiquidCamera(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0xe68) + 8) >> 4 & 1) != 0)) {
    return 0;
  }
  uVar3 = Wmo_ProbeLiquidCamera(param_1,param_2);
  return uVar3;
}

