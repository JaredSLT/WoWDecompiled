
void __thiscall Movement_SendHeartbeat0xee(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = Movement_C_SwapTransportGuid38(param_2,param_3);
  if ((((iVar2 != 0) && (piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar1 == DAT_00c4da98)
       ) && (piVar1[1] == DAT_00c4da9c)) &&
     ((*(int *)(param_1 + 0xa4) == 0 || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))) {
    iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
    Unit_C_SendMoveStoreC70ThenFanIn(*(undefined4 *)(iVar2 + 0x128),0xee,0,0);
  }
  return;
}

