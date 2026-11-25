
undefined4 NetClient_InflateSpanDispatchOpcodes(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined ***pppuVar6;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined1 *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar3 = param_2;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  Crt_chkstk_Probe();
  iVar1 = *(int *)(iVar3 + 0x10);
  param_2 = *(uint *)(iVar3 + 0x14);
  local_c = local_8;
  CDataStore_ReadSpan(&local_10,iVar1 - param_2);
  SComp_Inflate113(&stack0xffffffb4,&local_c,local_10,iVar1 - param_2);
  uVar2 = param_1;
  local_20 = 0;
  local_1c = -1;
  local_18 = local_c;
  local_14 = 0;
  local_28 = &PTR_FUN_007ff9e4;
  local_24 = &stack0xffffffb4;
  puVar4 = &stack0xffffffb4;
  if (local_c != 0) {
    do {
      local_24 = puVar4;
      TheByteReader((int)&param_2 + 3);
      CDataStore_ReadSpan(&param_1,param_2 >> 0x18);
      local_30 = param_2 >> 0x18;
      pppuVar6 = &local_40;
      local_3c = param_1;
      local_38 = 0;
      local_34 = -1;
      local_2c = 0;
      local_40 = &PTR_FUN_007ff9e4;
      uVar5 = uVar2;
      ClientServices_GetNetConnection(uVar2,pppuVar6);
      NetClient_DispatchOpcode(uVar5,pppuVar6);
      local_40 = &PTR_FUN_007ff9e4;
      if (local_34 != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_3c,&local_38,&local_34);
      }
      puVar4 = local_24;
    } while (local_14 != local_18);
  }
  local_28 = &PTR_FUN_007ff9e4;
  if (local_1c != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,&local_1c);
  }
  return 1;
}

