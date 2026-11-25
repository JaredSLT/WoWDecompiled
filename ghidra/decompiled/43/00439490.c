
undefined4 OsTcp_ListenThread(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_35c [196];
  undefined **local_4c;
  int local_40;
  uint local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  local_18 = param_1 + 0x510;
  local_14 = (int *)0x0;
  local_10 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  local_35c[0] = param_1;
  OsTcp_ListenThread_InitVtable0c();
  OsTcp_ListenThread_InitLinkSentinel();
  local_4c = &PTR_FUN_008022d0;
  OsTcp_ListenThread_RebindListBase(4);
  while (DAT_008855d4 == 0) {
    OsNet_ResetFdSetsUnlinkSel();
    uVar4 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(local_18 + 0x10 + local_8 * 0x18));
    piVar2 = local_14;
    piVar1 = local_14;
    if (local_14 == (int *)0x0) {
      OsTcp_ConnectionPump_StepLock10();
      piVar2 = local_14;
      piVar1 = local_14;
    }
    do {
      while( true ) {
        local_c = piVar2;
        local_14 = piVar1;
        if ((piVar1 == (int *)0x0) || (0x3f < uVar4)) goto LAB_0043959d;
        iVar3 = (**(code **)(*piVar1 + 4))();
        if (iVar3 == 0) break;
        OsNet_TCPLISTEN_Destroy();
        SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
        if (local_14 == local_c) {
          local_c = (int *)0x0;
        }
        OsTcp_ConnectionPump_StepLock10();
        piVar2 = local_c;
        piVar1 = local_14;
        if (local_c == (int *)0x0) {
          piVar2 = local_14;
        }
      }
      if (piVar1[7] != 0) {
        (**(code **)(*piVar1 + 8))(local_35c);
        uVar4 = uVar4 + 1;
      }
      OsTcp_ConnectionPump_StepLock10();
      piVar2 = local_c;
      piVar1 = local_14;
    } while (local_14 != local_c);
LAB_0043959d:
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_18 + 0x10 + local_8 * 0x18));
    if (uVar4 == 0) {
      Sleep(1000);
    }
    else {
      OsNet_SelectDispatch(1000,uVar4);
    }
  }
  OsNet_ReleaseAndDelete();
  local_4c = &PTR_FUN_008022d0;
  while (uVar4 = local_1c, (local_1c & 1) == 0) {
    if (local_1c == 0) goto LAB_00439614;
    OsTcp_ListenThread_UnlinkTwoLinks();
    SMem3_FreeLockedAlways1(uVar4,s___AUNETSELSOCKPTR_OsNet___00834a34,0xfffffffe,0);
  }
LAB_00439632:
  NETSELSOCKPTR_UnlinkNode();
  local_4c = &PTR_FUN_008022e0;
  NETSELSOCKPTR_ClearCountDrainOrUnlink(1);
  TSExplicitList_NETSELSOCKPTR_FreeBuckets();
  while ((iVar3 = TSLink_IsNotLiveNode(), iVar3 == 0 && (local_40 != 0))) {
    NETSELSOCKPTR_LinkAtOffset(local_40);
    NETSELSOCKPTR_UnlinkNode();
  }
  NETSELSOCKPTR_UnlinkNode();
  return 0;
LAB_00439614:
  while (((local_1c & 1) == 0 && (local_1c != 0))) {
    NETSELSOCKPTR_LinkAtOffset(local_1c);
    NETSELSOCKPTR_UnlinkNode();
  }
  goto LAB_00439632;
}

