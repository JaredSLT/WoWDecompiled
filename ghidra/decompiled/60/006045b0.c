
undefined4 Unit_C_OnLevel(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_3;
  iVar2 = TheTypedLookup(param_1,param_2,0x278);
  if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x110) + 0x70) != iVar1)) {
    Unit_C_PlayVisualKind5();
  }
  return 1;
}

