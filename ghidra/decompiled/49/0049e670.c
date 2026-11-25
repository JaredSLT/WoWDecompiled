
undefined4 SMSG_UPDATE_LAST_INSTANCE_StoreMap(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  CDataStore_ReadU32(&param_2);
  if (((-1 < param_2) && (param_2 <= DAT_00c0daac)) && (*(int *)(DAT_00c0daa8 + param_2 * 4) != 0))
  {
    uVar1 = ObjectMgr_ReadFieldCCOrZero();
    thunk_Crt_CacheTzThenLoctimeNow(uVar1);
    SlotTable_StoreIfLiveIndex(uVar1);
  }
  return 1;
}

