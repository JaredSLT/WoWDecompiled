
undefined4 OsTcp_ConnectionPump_WaitHandle_Cap3f(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_368 [196];
  undefined **local_58;
  int local_24;
  int *local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  iVar4 = param_1;
  local_18 = param_1 + 0x2b4;
  local_14 = (int *)0x0;
  local_10 = 0;
  local_c = (int *)0x0;
  local_8 = 7;
  local_368[0] = param_1;
  NETSELSOCKPTR_CtorVtable8022d0();
  do {
    iVar5 = *(int *)(iVar4 + 0x3dc);
    while (iVar5 == 0) {
      if (DAT_008855d4 != 0) goto LAB_0043bf80;
      WaitForSingleObject(*(HANDLE *)(iVar4 + 0x1c),0xffffffff);
      iVar5 = *(int *)(iVar4 + 0x3dc);
    }
    if (DAT_008855d4 != 0) {
LAB_0043bf80:
      OsNet_ReleaseAndDelete();
      local_58 = &PTR_FUN_008022d0;
      OsNet_FreeNETSELSOCKPTRChain();
      NETSELSOCKPTR_DrainLinks();
      NETSELSOCKPTR_UnlinkNode();
      local_58 = &PTR_FUN_008022e0;
      NETSELSOCKPTR_ClearCountDrainOrUnlink(1);
      TSExplicitList_NETSELSOCKPTR_FreeBuckets();
      OsTcp_ConnectionPump_DrainSelSockList();
      return 0;
    }
    OsNet_ResetFdSetsUnlinkSel();
    param_1 = 0;
    local_20 = (int *)0x0;
    local_1c = 0;
    local_24 = 0;
    LinkSelf_Or1_AtField4();
    local_24 = 8;
    LinkSelf_Or1_AtField4();
    EnterCriticalSection((LPCRITICAL_SECTION)(local_18 + 100 + local_8 * 0x18));
    piVar1 = local_14;
    piVar3 = local_14;
    if (local_14 == (int *)0x0) {
      OsTcp_ConnectionPump_StepRing8();
      piVar1 = local_14;
      piVar3 = local_14;
    }
    do {
      while( true ) {
        local_c = piVar1;
        local_14 = piVar3;
        if ((piVar3 == (int *)0x0) || (0x3f < param_1)) goto LAB_0043bf03;
        iVar5 = (**(code **)(*piVar3 + 4))();
        if (iVar5 == 0) break;
        OsTcp_ConnectionPump_MoveNodeBucket(piVar3,4);
        piVar1 = (int *)((int)piVar3 + local_24);
        if (*piVar1 != 0) {
          OsTcp_ConnectionPump_UnlinkNode();
        }
        *piVar1 = (int)local_20;
        piVar1[1] = local_20[1];
        local_20[1] = (int)piVar3;
        if (local_14 == local_c) {
          local_c = (int *)0x0;
        }
        local_20 = piVar1;
        OsTcp_ConnectionPump_StepRing8();
        piVar1 = local_c;
        piVar3 = local_14;
        if (local_c == (int *)0x0) {
          piVar1 = local_14;
        }
      }
      (**(code **)(*piVar3 + 8))(local_368);
      param_1 = param_1 + 1;
      OsTcp_ConnectionPump_StepRing8();
      piVar1 = local_c;
      piVar3 = local_14;
    } while (local_14 != local_c);
LAB_0043bf03:
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_18 + 100 + local_8 * 0x18));
    uVar2 = *(undefined4 *)(iVar4 + 0x3dc);
    while (((local_1c & 1) == 0 && (local_1c != 0))) {
      OsNet_MoveBucket4_DecRef(1);
    }
    if (param_1 == 0) {
      Sleep(100);
    }
    else {
      OsNet_SelectDispatch(100,uVar2);
    }
    while (((local_1c & 1) == 0 && (local_1c != 0))) {
      OsTcp_ConnectionPump_NodeOrPlus4(local_1c);
      OsTcp_ConnectionPump_UnlinkNode();
    }
    OsTcp_ConnectionPump_UnlinkNode();
  } while( true );
}

