
undefined4 __fastcall Player_C_ItemActionCount(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar3,uVar4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  iVar2 = ItemStats_GetOrQuery(param_1,&local_18,ActionBar_RefreshItemCountsIfFlag,0,1);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x144) != -1)) && (*(int *)(iVar2 + 0x144) != 0)) {
    uVar4 = 0;
    (**(code **)(*piVar1 + 0x10))(param_1,0);
    uVar4 = Bag_C_SumAbsField28(param_1,uVar4);
    return uVar4;
  }
  uVar4 = 0;
  (**(code **)(*piVar1 + 0x10))(param_1,0);
  uVar4 = Bag_C_SumStackField20(param_1,uVar4);
  return uVar4;
}

