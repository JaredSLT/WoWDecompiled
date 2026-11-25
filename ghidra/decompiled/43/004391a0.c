
/* WARNING: Type propagation algorithm not settling */

undefined4 OsTcp_ConnectionPump(int param_1)

{
  int *piVar1;
  int ******ppppppiVar2;
  uint uVar3;
  int *piVar4;
  int ******ppppppiVar5;
  int iVar6;
  int *******pppppppiVar7;
  int local_380 [196];
  undefined **local_70;
  undefined4 local_3c;
  int *******local_38;
  uint local_34;
  int local_30;
  int ******local_2c;
  undefined4 local_28;
  int ******local_24;
  int local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_30 = param_1 + 0x188;
  local_1c = param_1 + 0x510;
  local_18 = (int *)0x0;
  local_14 = 0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_2c = (int ******)0x0;
  local_28 = 0;
  local_24 = (int ******)0x0;
  local_20 = 7;
  local_380[0] = param_1;
  NETSELSOCKPTR_CtorVtable8022d0();
  do {
    if ((DAT_008855cc != 0) || (DAT_008855d4 != 0)) {
      OsNet_ReleaseAndDelete();
      local_70 = &PTR_FUN_008022d0;
      OsNet_FreeNETSELSOCKPTRChain();
      OsTcp_ConnectionPump_DrainSelSockList();
      TSExplicitList_NETSELSOCKPTR_Destroy_AVTSExplicitListUNETSELS();
      return 0;
    }
    OsNet_ResetFdSetsUnlinkSel();
    local_8 = 0;
    if (*(int *)(param_1 + 0x50c) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(local_1c + 0x10 + local_c * 0x18));
      piVar4 = local_18;
      piVar1 = local_18;
      if (local_18 == (int *)0x0) {
        OsTcp_ConnectionPump_StepLock10();
        piVar4 = local_18;
        piVar1 = local_18;
      }
      do {
        while( true ) {
          local_10 = piVar4;
          local_18 = piVar1;
          if ((piVar1 == (int *)0x0) || (7 < local_8)) goto LAB_004392d0;
          iVar6 = (**(code **)(*piVar1 + 4))();
          if (iVar6 == 0) break;
          OsNet_TCPLISTEN_Destroy();
          SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
          if (local_18 == local_10) {
            local_10 = (int *)0x0;
          }
          OsTcp_ConnectionPump_StepLock10();
          piVar4 = local_10;
          piVar1 = local_18;
          if (local_10 == (int *)0x0) {
            piVar4 = local_18;
          }
        }
        if (piVar1[7] != 0) {
          (**(code **)(*piVar1 + 8))(local_380);
          local_8 = local_8 + 1;
        }
        OsTcp_ConnectionPump_StepLock10();
        piVar4 = local_10;
        piVar1 = local_18;
      } while (local_18 != local_10);
LAB_004392d0:
      LeaveCriticalSection((LPCRITICAL_SECTION)(local_1c + 0x10 + local_c * 0x18));
    }
    uVar3 = local_8;
    OsTcp_ConnectionPump_InitLinkSentinel();
    local_38 = (int *******)&local_38;
    local_34 = (uint)&local_38 | 1;
    local_3c = 8;
    EnterCriticalSection((LPCRITICAL_SECTION)(local_30 + 100 + local_20 * 0x18));
    ppppppiVar5 = local_2c;
    ppppppiVar2 = local_2c;
    if (local_2c == (int ******)0x0) {
      OsTcp_ConnectionPump_StepRing8();
      ppppppiVar5 = local_2c;
      ppppppiVar2 = local_2c;
    }
    do {
      while( true ) {
        local_24 = ppppppiVar5;
        local_2c = ppppppiVar2;
        if ((ppppppiVar2 == (int ******)0x0) || (0x3f < local_8)) goto LAB_004393d9;
        iVar6 = (*(code *)(*ppppppiVar2)[1])();
        if (iVar6 == 0) break;
        OsTcp_ConnectionPump_MoveNodeBucket(ppppppiVar2,4);
        pppppppiVar7 = (int *******)OsTcp_ConnectionPump_NodeOrPlus4(ppppppiVar2);
        if (*pppppppiVar7 != (int ******)0x0) {
          OsTcp_ConnectionPump_UnlinkNode();
        }
        *pppppppiVar7 = (int ******)local_38;
        pppppppiVar7[1] = local_38[1];
        local_38[1] = ppppppiVar2;
        if (local_2c == local_24) {
          local_24 = (int ******)0x0;
        }
        local_38 = pppppppiVar7;
        OsTcp_ConnectionPump_StepRing8();
        ppppppiVar5 = local_24;
        ppppppiVar2 = local_2c;
        if (local_24 == (int ******)0x0) {
          ppppppiVar5 = local_2c;
        }
      }
      (*(code *)(*ppppppiVar2)[2])(local_380);
      local_8 = local_8 + 1;
      OsTcp_ConnectionPump_StepRing8();
      ppppppiVar5 = local_24;
      ppppppiVar2 = local_2c;
    } while (local_2c != local_24);
LAB_004393d9:
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_30 + 100 + local_20 * 0x18));
    iVar6 = *(int *)(param_1 + 0x2b0);
    while (((local_34 & 1) == 0 && (local_34 != 0))) {
      OsTcp_ConnectionPump_NodeOrPlus4(local_34);
      OsTcp_ConnectionPump_UnlinkNode();
      OsNet_MoveBucket4_DecRef(1);
    }
    if (local_8 == 0) {
      Sleep(100);
    }
    else {
      OsNet_SelectDispatch(100,uVar3 + iVar6);
    }
    OsTcp_ConnectionPump_DrainLink2();
    OsTcp_ConnectionPump_UnlinkNode();
  } while( true );
}

