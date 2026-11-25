
undefined4 HealthBar_SetUnitHealth(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x27);
  if (iVar1 != 0) {
    CSimpleStatusBar_StoreMinMax(0,(float)*(int *)(*(int *)(iVar1 + 0x110) + 0x58));
    (**(code **)(*param_4 + 0x90))((float)*(int *)(*(int *)(iVar1 + 0x110) + 0x40));
  }
  return 1;
}

