
void EvtSched_Shutdown(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint local_18;
  
  if (DAT_00883f10 != 0) {
    SSync_CreateAnonEvent(1,0);
    local_18 = 0;
    if (DAT_00883f0c != 0) {
      iVar2 = GetSystemInfo_ProcessorCount();
      iRam00000000 = SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_ENGINE_Source__00832d28,0x330,0);
      if (iRam00000000 == 0) {
        iRam00000000 = 0;
      }
      else {
        SSync_ZeroHandle();
      }
      SThreadPtr_Reserve(1,1);
      uVar1 = 1;
      for (; local_18 = uVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
        SSync_ZeroHandle();
        if (uVar1 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)(uVar1 * 4 + -4);
        }
        iVar4 = SThread_CreateStoreHandle(*puVar3,s_EvtShutdown_00832d5c);
        if (iVar4 == 0) {
          if (uVar1 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(uVar1 * 4 + -4);
          }
          iVar4 = *piVar5;
          if (iVar4 != 0) {
            thunk_CloseHandleAndClear();
            SMem3_FreeLockedAlways1(iVar4,s_delete_0082e1f8,0xffffffff,0);
          }
          local_18 = uVar1 - 1;
          if (uVar1 < local_18) {
            SThreadPtr_Reserve(local_18 - uVar1,1);
          }
        }
        thunk_CloseHandleAndClear();
        uVar1 = local_18;
      }
    }
    EvtSched_WaitMany(DAT_00883ed0,DAT_00883ed4,1,0xffffffff);
    if (local_18 != 0) {
      Import_SetEvent_2();
      EvtSched_WaitMany(local_18,0,1,0xffffffff);
      while (local_18 != 0) {
        iVar2 = *(int *)(local_18 * 4 + -4);
        local_18 = local_18 - 1;
        if (iVar2 != 0) {
          thunk_CloseHandleAndClear();
          SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
        }
      }
    }
    SThreadPtr_FreeBuffer();
    thunk_CloseHandleAndClear();
    iVar2 = DAT_00883ed0;
    while (iVar2 != 0) {
      iVar4 = *(int *)(DAT_00883ed4 + -4 + iVar2 * 4);
      iVar2 = iVar2 + -1;
      if (iVar4 != 0) {
        thunk_CloseHandleAndClear();
        SMem3_FreeLockedAlways1(iVar4,s_delete_0082e1f8,0xffffffff,0);
      }
    }
    SThreadPtr_FreeBuffer();
    DAT_00883ecc = 0;
    DAT_00883ed0 = 0;
    DAT_00883ed4 = 0;
    if (DAT_00883f18 != 0) {
      SMem3_FreeLockedAlways1(DAT_00883f18,s_delete___0082e204,0xffffffff,0);
    }
    DAT_00883f18 = 0;
    if (DAT_00883f14 != 0) {
      iVar4 = *(int *)(DAT_00883f14 + -4);
      iVar2 = DAT_00883f14 + -4;
      if (-1 < iVar4 + -1) {
        do {
          Import_DeleteCriticalSection_8();
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar2 != 0) {
        SMem3_FreeLockedAlways1(iVar2,s_delete___0082e204,0xffffffff,0);
      }
    }
    DAT_00883f14 = 0;
    DAT_00883f10 = 0;
  }
  return;
}

