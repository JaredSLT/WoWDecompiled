
undefined4 SMSG_COMPRESSED_UPDATE_OBJECT(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [6];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  iVar3 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14);
  CDataStore_ReadSpan(&local_10,iVar3);
  puVar1 = &stack0xffffffc0;
  bVar4 = 899999 < local_8;
  if (bVar4) {
    puVar1 = (undefined1 *)SMem3_AllocThenZeroIfFlag8(local_8,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x5de,0)
    ;
  }
  else {
    Crt_chkstk_Probe();
  }
  local_c = local_8;
  SComp_Inflate113(puVar1,&local_c,local_10,iVar3);
  local_30 = 0;
  local_2c = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0xffffffff;
  local_34 = &PTR_FUN_00803610;
  (*(code *)PTR_FUN_00803610)(&local_30,&local_2c,local_28);
  thunk_Store_AppendBytesOrInvalidParam(puVar1,local_c);
  local_28[2] = 0;
  uVar2 = SMSG_UPDATE_OBJECT(param_1,&local_34);
  if (bVar4) {
    SMem3_FreeLockedAlways1(puVar1,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x5ee,0);
  }
  local_34 = &PTR_FUN_00803610;
  if (local_28[0] != -1) {
    (*(code *)PTR_FUN_00803614)(&local_30,&local_2c,local_28);
  }
  local_34 = &PTR_FUN_007ff9e4;
  if (local_28[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28);
  }
  return uVar2;
}

