
/* WARNING: Type propagation algorithm not settling */

void __fastcall WowConnection_OnConnectSoError(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10 [3];
  
  local_10[1] = 4;
  iVar2 = Ordinal_7(*(undefined4 *)(param_1 + 4),0xffff,0x1007,local_10,local_10 + 1);
  if (iVar2 == 0) {
    if (local_10[0] == 0) {
      TheOneByteWake_SetField10(5);
      thunk_SSync_LockedInc();
      Lock_IncB4_StoreThreadId();
      piVar1 = *(int **)(param_1 + 0x14);
      Import_LeaveCriticalSection_3();
      local_10[2] = 0x10;
      Ordinal_5(*(undefined4 *)(param_1 + 4),param_1 + 0x78,local_10 + 2);
      local_10[2] = 0x10;
      Ordinal_6(*(undefined4 *)(param_1 + 4),param_1 + 0x88,local_10 + 2);
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar1;
        uVar3 = thunk_ServerLink_TruncTickOrTsc(param_1 + 0x78);
        (**(code **)(iVar2 + 8))(param_1,0,uVar3);
      }
    }
    else {
      NetObj_Unlink62cThenOneByteWake(param_1);
      BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      TheOneByteWake_SetField10(6);
      thunk_SSync_LockedInc();
      Lock_IncB4_StoreThreadId();
      piVar1 = *(int **)(param_1 + 0x14);
      Import_LeaveCriticalSection_3();
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar1;
        uVar3 = thunk_ServerLink_TruncTickOrTsc(param_1 + 0x78);
        (**(code **)(iVar2 + 0xc))(param_1,uVar3);
      }
    }
    Import_EnterCriticalSection();
    Lock_DecB4_ApplyPending14();
    WowConnection_Release();
  }
  return;
}

