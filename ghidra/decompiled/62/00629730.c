
void __fastcall GenericItemCacheDesc_QueueMissingItem(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)GenericItemCacheDesc_TakeFreeSlot();
  *puVar2 = 3;
  puVar2[2] = *param_1;
  uVar1 = param_1[1];
  puVar2[1] = param_2;
  puVar2[3] = uVar1;
  return;
}

