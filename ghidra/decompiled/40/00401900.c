
undefined4 SMSG_TransferPending_3f(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar3 = 0;
  local_8 = 0;
  CDataStore_ReadU32(&local_8);
  iVar1 = (**(code **)(*piVar2 + 0x14))();
  piVar2 = (int *)0xffffffff;
  if (iVar1 == 0) {
    param_2 = (int *)0x0;
    CDataStore_ReadU32_ObjectUpdate(&param_2);
    iVar3 = (int)param_2;
    param_2 = (int *)0x0;
    CDataStore_ReadU32(&param_2);
    piVar2 = param_2;
  }
  CursorDropThenAbortCast28();
  ConsoleClient_VWriteLineStack08(s_World_transfer_pending____0082e2b4);
  if ((iVar3 != 0) && (piVar2 != (int *)0xffffffff)) {
    begin_transition_by_area(local_8);
    return 1;
  }
  TheLoadingLabel();
  return 1;
}

