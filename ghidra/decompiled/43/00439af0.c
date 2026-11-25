
void __fastcall OsNet_Destroy_PAX(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 ***local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = (uint)&local_1c | 1;
  puVar3 = (uint *)(param_1 + 0x68);
  local_c = 4;
  local_14 = param_1;
  do {
    uVar2 = local_10;
    OsTcp_ConnectionPump_InitLinkSentinel();
    local_1c = &local_1c;
    lpCriticalSection = (LPCRITICAL_SECTION)(puVar3 + 0x16);
    local_8 = 8;
    puVar4 = puVar3;
    local_18 = uVar2;
    do {
      EnterCriticalSection(lpCriticalSection);
      while ((uVar2 = *puVar4, (uVar2 & 1) == 0 && (uVar2 != 0))) {
        OsNet_Destroy_PAX_RelinkNode(uVar2,2,0);
        InterlockedDecrement((LONG *)(puVar3 + 0x47));
      }
      LeaveCriticalSection(lpCriticalSection);
      puVar4 = puVar4 + 3;
      lpCriticalSection = lpCriticalSection + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    local_8 = 0;
    if (((local_18 & 1) != 0) || (uVar2 = local_18, local_18 == 0)) {
      uVar2 = 0;
    }
    while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
      uVar2 = *(uint *)(uVar2 + 0xc);
      OsNet_LOOPCONN_DecRefOrDelete();
    }
    OsTcp_ConnectionPump_DrainLink2();
    OsTcp_ConnectionPump_UnlinkNode();
    iVar1 = local_14;
    puVar3 = puVar3 + 0x4b;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar5 = local_14 + 0x550;
  local_c = 4;
  do {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar5 + 0x10));
    while ((uVar2 = *(uint *)(iVar5 + 0xc), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      OsNet_NETCONNECT_Delete(uVar2);
      InterlockedDecrement((LONG *)(iVar5 + 0x2c));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar5 + 0x10));
    iVar5 = iVar5 + 0x30;
    local_c = local_c + -1;
  } while (local_c != 0);
  local_c = 0;
  while ((uVar2 = *(uint *)(iVar1 + 0x628), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    OsTcp_ServiceThread_LinkOrPlus4(uVar2);
    OsTcp_Shutdown_UnlinkNode();
  }
  OsTcp_Shutdown_UnlinkNode();
  if (*(HANDLE *)(iVar1 + 0x618) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(iVar1 + 0x618));
  }
  iVar5 = 4;
  do {
    OsNet_Destroy_PAX_DeleteCritAndDrain();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined ***)(iVar1 + 0x510) = &PTR_FUN_008022f0;
  ArrayRelease_CallFnN(iVar1 + 0x520,0x18,1,Import_DeleteCriticalSection);
  ArrayRelease_CallFnN(iVar1 + 0x514,0xc,1,UnlinkIntrusiveNodes_ClearNextPrev);
  iVar5 = 4;
  do {
    OsNet_Destroy_PAX_DeleteEightCrits();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  OsNet_Destroy_PAX_DrainLink2();
  OsTcp_ServiceThread_UnlinkNode();
  OsNet_Destroy_PAX_DrainRelativeLinks();
  OsNet_FreeNETCONN_UnlinkNode();
  OsNet_Destroy_PAX_DrainRelativeLinks();
  OsNet_FreeNETCONN_UnlinkNode();
  DeleteCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x20));
  if (*(int *)(iVar1 + 0x10) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(iVar1 + 0x10),s__PAX_00832d9c,0xfffffffe,0);
  }
  return;
}

