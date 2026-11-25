
void __fastcall
GenericItemCacheDesc_FillKind4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)GenericItemCacheDesc_TakeFreeSlot();
  *puVar1 = 4;
  puVar1[2] = *param_1;
  puVar1[3] = param_1[1];
  puVar1[1] = param_4;
  puVar1[4] = *param_2;
  puVar1[5] = param_2[1];
  puVar1[7] = param_5;
  puVar1[6] = param_3;
  puVar1[8] = param_6;
  puVar1[9] = param_7;
  puVar1[10] = param_8;
  return;
}

