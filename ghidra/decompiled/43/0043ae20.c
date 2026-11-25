
/* WARNING: Type propagation algorithm not settling */

undefined4 OsTcp_ServiceThread(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int ******ppppppiVar3;
  int *******pppppppiVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int local_3ac [209];
  undefined4 local_68;
  int *local_60;
  undefined4 local_5c;
  int *local_58;
  uint local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  int *local_3c;
  int local_38;
  int *local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int *******local_10;
  uint local_c;
  uint local_8;
  
  local_2c = param_1 + 0x5b0;
  OsTcp_ZeroServiceHeader();
  local_3ac[0] = param_1;
  NETSELSOCKPTR_CtorVtable8022d0();
  do {
    iVar7 = 0;
    piVar10 = (int *)(param_1 + 0x57c);
    iVar8 = 4;
    do {
      iVar7 = iVar7 + *piVar10;
      piVar10 = piVar10 + 0xc;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (iVar7 == 0) {
      if (DAT_00885004 != 0) {
LAB_0043b64f:
        OsTcp_ServiceThread_InitDeleteList();
        local_38 = 8;
        OsTcp_ServiceThread_InitSentinelLocal8();
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x560));
        while ((uVar2 = *(uint *)(param_1 + 0x55c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          OsTcp_ServiceThread_RelinkBeforeHead(uVar2,2,0);
          InterlockedDecrement((LONG *)(param_1 + 0x57c));
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x560));
        if ((((uint)local_30 & 1) != 0) || (piVar10 = local_30, local_30 == (int *)0x0)) {
          piVar10 = (int *)0x0;
        }
        while ((((uint)piVar10 & 1) == 0 && (piVar10 != (int *)0x0))) {
          piVar6 = *(int **)((int)piVar10 + local_38 + 4);
          iVar7 = (**(code **)(*piVar10 + 4))();
          if (iVar7 == 0) {
            (**(code **)(*piVar10 + 0xc))();
          }
          OsNet_NETCONNECT_Destroy();
          SMem3_FreeLockedAlways1(piVar10,s_delete_0082e1f8,0xffffffff,0);
          piVar10 = piVar6;
        }
        OsTcp_UnlinkServiceList();
        OsNet_ReleaseAndDelete();
        OsNet_NETSELSOCKPTR_Destroy_AUNETSELSOCKPTROsNet();
        return 0;
      }
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x544),0xffffffff);
    }
    if (DAT_00885004 != 0) goto LAB_0043b64f;
    if (*(int *)(param_1 + 0x548) != 0) {
      *(undefined4 *)(param_1 + 0x548) = 0;
      OsTcp_ServiceThread_InitDeleteList();
      local_38 = 8;
      OsTcp_ServiceThread_InitSentinelLocal8();
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5c0));
      while ((uVar2 = *(uint *)(param_1 + 0x5bc), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        OsTcp_ServiceThread_RelinkBeforeHead(uVar2,2,0);
        InterlockedDecrement((LONG *)(param_1 + 0x5dc));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5c0));
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x590));
      while ((uVar2 = *(uint *)(param_1 + 0x58c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        OsTcp_ServiceThread_RelinkBeforeHead(uVar2,2,0);
        InterlockedDecrement((LONG *)(param_1 + 0x5ac));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x590));
      local_28 = (int *)0x0;
      local_24 = 0;
      local_20 = (int *)0x0;
      local_1c = 0;
      if ((((uint)local_30 & 1) != 0) || (piVar10 = local_30, local_30 == (int *)0x0)) {
        piVar10 = (int *)0x0;
      }
      while ((((uint)piVar10 & 1) == 0 && (piVar10 != (int *)0x0))) {
        piVar6 = *(int **)((int)piVar10 + local_38 + 4);
        iVar7 = (**(code **)(*piVar10 + 4))();
        if (iVar7 == 0) {
          (**(code **)(*piVar10 + 0xc))();
        }
        OsNet_NETCONNECT_Destroy();
        SMem3_FreeLockedAlways1(piVar10,s_delete_0082e1f8,0xffffffff,0);
        piVar10 = piVar6;
      }
      OsTcp_UnlinkServiceList();
      local_10 = (int *******)0x0;
      local_c = 0;
      local_14 = 0;
      OsTcp_ServiceThread_InitSentinel618();
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x618),0xffffffff);
      while ((ppppppiVar3 = *(int *******)(param_1 + 0x628), ((uint)ppppppiVar3 & 1) == 0 &&
             (ppppppiVar3 != (int ******)0x0))) {
        if (DAT_008855c8 != 0) {
          TerminateThread(ppppppiVar3[5],0);
        }
        ppppppiVar3[4] = (int *****)0x0;
        pppppppiVar4 = (int *******)OsTcp_ServiceThread_LinkOrPlus4(ppppppiVar3);
        if (*pppppppiVar4 != (int ******)0x0) {
          OsTcp_Shutdown_UnlinkNode();
        }
        *pppppppiVar4 = (int ******)local_10;
        pppppppiVar4[1] = local_10[1];
        local_10[1] = ppppppiVar3;
        local_10 = pppppppiVar4;
        InterlockedDecrement((LONG *)(param_1 + 0x614));
      }
      SetEvent(*(HANDLE *)(param_1 + 0x618));
      if (((local_c & 1) != 0) || (uVar2 = local_c, local_c == 0)) {
        uVar2 = 0;
      }
      while ((uVar9 = uVar2, (uVar9 & 1) == 0 && (uVar9 != 0))) {
        uVar2 = *(uint *)(uVar9 + 4);
        (**(code **)(uVar9 + 0x18))(0,0,*(undefined4 *)(uVar9 + 0x1c));
        if (DAT_008855c8 != 0) {
          OsTcp_DnsReq_Destroy();
          SMem3_FreeLockedAlways1(uVar9,s_delete_0082e1f8,0xffffffff,0);
          OsNet_ReleaseAndDelete();
        }
      }
      if (DAT_008855c8 == 0) {
        WaitForSingleObject(*(HANDLE *)(DAT_00885400 + 0x618),0xffffffff);
        iVar7 = DAT_00885400;
        if ((&local_14 == (int *)(DAT_00885400 + 0x620)) ||
           (local_14 != *(int *)(DAT_00885400 + 0x620))) {
          SErr_SetCachedError(0x57);
        }
        else if ((int ********)local_10 != &local_10) {
          iVar8 = *(int *)(DAT_00885400 + 0x624);
          ppppppiVar3 = *(int *******)(iVar8 + 4);
          *(uint *)(iVar8 + 4) = local_c;
          *(int ********)(iVar7 + 0x624) = local_10;
          piVar10 = (int *)OsTcp_StartDns_PrevLink(local_14);
          *piVar10 = iVar8;
          local_10[1] = ppppppiVar3;
          OsTcp_ServiceThread_InitSentinel618();
        }
        SetEvent(*(HANDLE *)(DAT_00885400 + 0x618));
      }
      SetEvent(*(HANDLE *)(param_1 + 0x54c));
      OsTcp_ServiceThread_DrainRelativeLinks();
      OsTcp_Shutdown_UnlinkNode();
    }
    OsTcp_ServiceThread_InitListOff8();
    local_44 = 8;
    OsTcp_ServiceThread_InitSentinelOff8();
    OsTcp_ServiceThread_InitListOff6c();
    local_50 = 0x6c;
    OsTcp_ServiceThread_InitSentinelOff6c();
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
    piVar10 = (int *)(param_1 + 0x44);
    if (((piVar10 == (int *)0x0) || (piVar10 == &local_44)) || (*piVar10 != local_44)) {
      SErr_SetCachedError(0x57);
    }
    else {
      puVar1 = (uint *)(param_1 + 0x48);
      if (*(uint **)(param_1 + 0x48) != puVar1) {
        local_18 = *(undefined4 *)(local_40 + 4);
        *(undefined4 *)(local_40 + 4) = *(undefined4 *)(param_1 + 0x4c);
        local_8 = local_40;
        local_40 = *puVar1;
        puVar5 = (uint *)OsNet_FreeNETCONN_PrevLink(*piVar10);
        *puVar5 = local_8;
        *(undefined4 *)(*puVar1 + 4) = local_18;
        OsTcp_ServiceThread_InitSentinelOff8();
      }
    }
    iVar7 = local_4c;
    piVar10 = (int *)(param_1 + 0x50);
    if (((piVar10 == (int *)0x0) || (piVar10 == &local_50)) || (*piVar10 != local_50)) {
      SErr_SetCachedError(0x57);
    }
    else {
      piVar6 = (int *)(param_1 + 0x54);
      if (*(int **)(param_1 + 0x54) != piVar6) {
        local_18 = *(undefined4 *)(local_4c + 4);
        *(undefined4 *)(local_4c + 4) = *(undefined4 *)(param_1 + 0x58);
        local_4c = *piVar6;
        piVar10 = (int *)OsTcp_ServiceThread_LinkPlusBase(*piVar10);
        *piVar10 = iVar7;
        *(undefined4 *)(*piVar6 + 4) = local_18;
        OsTcp_ServiceThread_InitSentinelOff6c();
      }
    }
    if ((((uint)local_3c & 1) != 0) || (piVar10 = local_3c, local_3c == (int *)0x0)) {
      piVar10 = (int *)0x0;
    }
    while ((((uint)piVar10 & 1) == 0 && (piVar10 != (int *)0x0))) {
      if (*piVar10 != 0) {
        piVar6 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
        *piVar6 = *piVar10;
        *(int *)(*piVar10 + 4) = piVar10[1];
        *piVar10 = 0;
        piVar10[1] = 0;
      }
      iVar7 = OsTcp_ServiceThread_NodeAtOff8(piVar10);
      piVar10 = *(int **)(iVar7 + 4);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
    if ((((uint)local_3c & 1) != 0) || (piVar10 = local_3c, local_3c == (int *)0x0)) {
      piVar10 = (int *)0x0;
    }
    while ((((uint)piVar10 & 1) == 0 && (piVar10 != (int *)0x0))) {
      OsNet_FeedBuf5b4CallCode1(piVar10);
      iVar7 = OsTcp_ServiceThread_NodeAtOff8(piVar10);
      piVar10 = *(int **)(iVar7 + 4);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
    if ((((uint)local_3c & 1) != 0) || (piVar10 = local_3c, local_3c == (int *)0x0)) {
      piVar10 = (int *)0x0;
    }
    while ((((uint)piVar10 & 1) == 0 && (piVar10 != (int *)0x0))) {
      iVar7 = OsTcp_ServiceThread_NodeAtOff8(piVar10);
      piVar6 = *(int **)(iVar7 + 4);
      OsNet_LOOPCONN_RecycleOrDelete(piVar10);
      piVar10 = piVar6;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
    while (((local_48 & 1) == 0 && (local_48 != 0))) {
      OsTcp_ServiceThread_NodeAtOff6c(local_48);
      OsTcp_ServiceThread_UnlinkNode();
      OsNet_MoveBucket4_DecRef(1);
    }
    OsTcp_UnlinkFirstBatchList();
    OsTcp_UnlinkSecondBatchList();
    OsNet_ResetFdSetsUnlinkSel();
    local_8 = 0;
    OsTcp_ServiceThread_InitDeleteList();
    local_68 = 8;
    OsTcp_ServiceThread_InitSentinelLocal8();
    EnterCriticalSection((LPCRITICAL_SECTION)(local_2c + 0x10 + local_1c * 0x18));
    piVar6 = local_28;
    piVar10 = local_28;
    if (local_28 == (int *)0x0) {
      OsTcp_ServiceThread_StepLock10();
      piVar6 = local_28;
      piVar10 = local_28;
    }
    do {
      while( true ) {
        local_20 = piVar6;
        local_28 = piVar10;
        if ((piVar10 == (int *)0x0) || (0x3f < local_8)) goto LAB_0043b430;
        iVar7 = (**(code **)(*piVar10 + 4))();
        if (iVar7 == 0) break;
        OsTcp_ServiceThread_NodeOrPlus4(local_28);
        OsNet_EnqueueNetConnect_UnlinkNode();
        InterlockedDecrement((LONG *)(local_2c + 0x2c));
        OsNet_NETCONNECT_Destroy();
        SMem3_FreeLockedAlways1(piVar10,s_delete_0082e1f8,0xffffffff,0);
        if (local_28 == local_20) {
          local_20 = (int *)0x0;
        }
        OsTcp_ServiceThread_StepLock10();
        piVar6 = local_20;
        piVar10 = local_28;
        if (local_20 == (int *)0x0) {
          piVar6 = local_28;
        }
      }
      (**(code **)(*piVar10 + 8))(local_3ac);
      local_8 = local_8 + 1;
      OsTcp_ServiceThread_StepLock10();
      piVar6 = local_20;
      piVar10 = local_28;
    } while (local_28 != local_20);
LAB_0043b430:
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_2c + 0x10 + local_1c * 0x18));
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x560));
    while ((uVar2 = *(uint *)(param_1 + 0x55c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      OsTcp_ServiceThread_RelinkBeforeHead(uVar2,2,0);
      InterlockedDecrement((LONG *)(param_1 + 0x57c));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x560));
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x590));
    while ((uVar2 = *(uint *)(param_1 + 0x58c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      OsTcp_ServiceThread_RelinkBeforeHead(uVar2,2,0);
      InterlockedDecrement((LONG *)(param_1 + 0x5ac));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x590));
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5f0));
    while ((uVar2 = *(uint *)(param_1 + 0x5ec), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      OsTcp_ServiceThread_RelinkBeforeHead(uVar2,2,0);
      InterlockedDecrement((LONG *)(param_1 + 0x60c));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5f0));
    local_18 = *(undefined4 *)(param_1 + 0x5dc);
    if ((((uint)local_60 & 1) != 0) || (piVar10 = local_60, local_60 == (int *)0x0)) {
      piVar10 = (int *)0x0;
    }
    while ((((uint)piVar10 & 1) == 0 && (piVar10 != (int *)0x0))) {
      iVar7 = OsTcp_ServiceThread_NodeOrPlus4(piVar10);
      piVar6 = *(int **)(iVar7 + 4);
      iVar7 = (**(code **)(*piVar10 + 4))();
      if (iVar7 == 0) {
        (**(code **)(*piVar10 + 0x10))(param_1);
      }
      else {
        (**(code **)(*piVar10 + 0xc))();
      }
      OsNet_NETCONNECT_Destroy();
      SMem3_FreeLockedAlways1(piVar10,s_delete_0082e1f8,0xffffffff,0);
      piVar10 = piVar6;
    }
    if (local_8 != 0) {
      OsNet_SelectDispatch(100,local_18);
    }
    OsTcp_UnlinkServiceList();
    if (0 < *(int *)(param_1 + 0x614)) {
      local_58 = (int *)0x0;
      local_54 = 0;
      local_5c = 0;
      OsTcp_ServiceThread_InitSentinel618();
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x618),0xffffffff);
      while ((uVar2 = *(uint *)(param_1 + 0x628), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        if (*(int *)(uVar2 + 0x20) != 0) {
          piVar10 = (int *)OsTcp_ServiceThread_LinkOrPlus4(uVar2);
          if (*piVar10 != 0) {
            OsTcp_Shutdown_UnlinkNode();
          }
          *piVar10 = (int)local_58;
          piVar10[1] = local_58[1];
          local_58[1] = uVar2;
          local_58 = piVar10;
          InterlockedDecrement((LONG *)(param_1 + 0x614));
        }
      }
      SetEvent(*(HANDLE *)(param_1 + 0x618));
      while ((uVar2 = local_54, (local_54 & 1) == 0 && (local_54 != 0))) {
        OsTcp_CallRegisteredProc();
        OsTcp_DnsReq_Destroy();
        SMem3_FreeLockedAlways1(uVar2,s_delete_0082e1f8,0xffffffff,0);
        OsNet_ReleaseAndDelete();
      }
      OsTcp_ServiceThread_DrainHeadLink();
    }
  } while( true );
}

