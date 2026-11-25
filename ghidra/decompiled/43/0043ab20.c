
void __thiscall OsNet_TcpConnectSocket(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  puVar1 = param_2;
  local_8 = param_1;
  if (param_2[9] == 0) {
    local_18 = (int *)0x0;
    local_14 = 0;
    local_10 = (int *)0x0;
    local_c = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
    if (local_18 == (int *)0x0) {
      OsTcp_ConnectionPump_StepLock10();
    }
    local_10 = local_18;
    if (local_18 != (int *)0x0) {
      while ((piVar4 = local_18, iVar3 = (**(code **)(*local_18 + 4))(), iVar3 != 0 ||
             (piVar4[4] != puVar1[8]))) {
        OsTcp_ConnectionPump_StepLock10();
        if ((local_18 == local_10) || (local_18 == (int *)0x0)) goto LAB_0043aba2;
      }
      puVar1[9] = piVar4[5];
    }
LAB_0043aba2:
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520 + local_c * 0x18));
  }
  if (puVar1[9] != 0) {
    iVar5 = 1;
    iVar3 = Ordinal_23(2,1,0);
    puVar1[1] = iVar3;
    if (iVar3 == -1) {
      OsNet_LogWsaError(&DAT_008349d4,PTR_s_Socket_failed_00834828);
    }
    else {
      param_2 = (undefined4 *)0x1;
      Ordinal_12(iVar3,0x8004667e,&param_2);
      local_14 = 0;
      local_10 = (int *)0x0;
      local_c = 0;
      local_18 = (int *)0x2;
      uVar2 = Ordinal_9(*(undefined2 *)(puVar1 + 8));
      local_14 = puVar1[7];
      local_18 = (int *)CONCAT22(uVar2,(undefined2)local_18);
      iVar3 = Ordinal_4(puVar1[1],&local_18,0x10);
      if (iVar3 == -1) {
        iVar3 = Ordinal_111();
        if (iVar3 == 0x2733) {
          iVar5 = 2;
        }
        else {
          Ordinal_3(puVar1[1]);
          puVar1[1] = 0xffffffff;
        }
      }
    }
    iVar3 = iVar5 * 0x30 + 0x550 + local_8;
    InterlockedIncrement((LONG *)(iVar3 + 0x28));
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
    piVar4 = (int *)OsTcp_ServiceThread_NodeOrPlus4(puVar1);
    if (*piVar4 != 0) {
      OsNet_EnqueueNetConnect_UnlinkNode();
    }
    iVar5 = *(int *)(iVar3 + 8);
    *piVar4 = iVar5;
    piVar4[1] = *(int *)(iVar5 + 4);
    *(undefined4 **)(iVar5 + 4) = puVar1;
    *(int **)(iVar3 + 8) = piVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
    InterlockedIncrement((LONG *)(iVar3 + 0x2c));
    SetEvent(*(HANDLE *)(local_8 + 0x544));
    return;
  }
  *puVar1 = &PTR_FUN_008022f4;
  if (puVar1[5] != 0) {
    SMem3_FreeLockedAlways1(puVar1[5],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x37e,0);
  }
  OsNet_EnqueueNetConnect_UnlinkNode();
  SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
  return;
}

