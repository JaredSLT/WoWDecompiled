
undefined4 EVENTREC_ServiceThread(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  HANDLE hEvent;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  code *dwMilliseconds;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *local_c;
  code *local_8;
  
  local_14 = 0;
  local_18 = 0;
  local_c = (code *)GetTickCount();
  local_10 = 0;
  RetPop8_19(DAT_00c53f70,DAT_00c53f44);
  while (DAT_00c53f80 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    uVar7 = DAT_00866530;
    iVar4 = DAT_00866524;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    local_8 = (code *)GetTickCount();
    uVar10 = 0;
    if (uVar7 != 0) {
      uVar10 = (uint)(iVar4 * 1000) / uVar7;
    }
    local_10 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
    if (((DAT_00c53f6c & 1) != 0) || (uVar7 = DAT_00c53f6c, DAT_00c53f6c == 0)) {
      uVar7 = 0;
    }
    while (((uVar7 & 1) == 0 && (uVar7 != 0))) {
      SetEvent(*(HANDLE *)(uVar7 + 8));
      iVar4 = EVENTREC_NodeOrSentinel(uVar7);
      uVar8 = *(uint *)(iVar4 + 4);
      if (((uVar8 & 1) != 0) || (uVar8 == 0)) {
        uVar8 = 0;
      }
      EVENTREC_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar7,s___AUEVENTREC___00866684,0xfffffffe,0);
      uVar7 = uVar8;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
    SFile_PumpRequestList_AllocOrFillByte48();
    EVENTREC_SelectSoonestNode(&local_1c,&local_20,&local_24);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
    if (((local_20 == (int *)0x0) || (piVar5 = local_20, 1000 < local_24)) &&
       ((local_1c == (int *)0x0 || (piVar5 = local_1c, (uint)((int)local_8 - (int)local_c) < uVar10)
        ))) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
      if (local_1c == (int *)0x0) {
        dwMilliseconds = (code *)0xfa;
      }
      else {
        dwMilliseconds = local_c + (uVar10 - (int)local_8);
      }
      WaitForSingleObject(DAT_00c53f7c,(DWORD)dwMilliseconds);
    }
    else {
      piVar9 = piVar5;
      if (piVar5 == (int *)0x0) {
        piVar9 = &DAT_00c53fb4;
      }
      DAT_00c53f9c = piVar5;
      if (*piVar9 != 0) {
        piVar5 = (int *)REQUEST_LinkRawNext(0xffffffff);
        *piVar5 = *piVar9;
        *(int *)(*piVar9 + 4) = piVar9[1];
        *piVar9 = 0;
        piVar9[1] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
      iVar4 = SFile_AddRefByHandle();
      if (iVar4 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar4 + 8));
      }
      SFile_LockFindAddRef();
      local_c = local_8;
      local_14 = *(undefined4 *)(DAT_00c53f9c[3] + 0x130);
      local_18 = DAT_00c53f9c[5];
      iVar6 = DAT_00c53f9c[8];
      if (DAT_00c53f9c[10] != 0) {
        iVar6 = DAT_00c53f78;
      }
      if (iVar6 == 0) {
        DAT_00c53f9c[0xf] = 0;
      }
      else if (*(int *)(DAT_00c53f9c[3] + 300) == 0) {
        iVar6 = SFile_ReadCachedSectors(iVar6,DAT_00c53f9c[0xd]);
        DAT_00c53f9c[0xf] = iVar6;
        iVar6 = DAT_00c53f9c[3];
        if (((*(int *)(iVar6 + 0x18c) != 0) && (*(int *)(iVar6 + 400) == 2)) &&
           (*(int *)(iVar6 + 0x194) == *(int *)(iVar6 + 0x13c))) {
          *(undefined4 *)(iVar6 + 400) = 4;
        }
      }
      else {
        SFile_SeekCursor64(DAT_00c53f9c[4],0,0);
        iVar6 = SFile_ReadAdvanceCursor(iVar6,DAT_00c53f9c[0xd]);
        DAT_00c53f9c[0xf] = iVar6;
      }
      piVar5 = (int *)DAT_00c53f9c[10];
      if (piVar5 != (int *)0x0) {
        if (DAT_00c53f9c[0xf] == 0) {
          if (DAT_00c53f9c[0xd] != 0) {
            (**(code **)(*piVar5 + 0x48))(piVar5);
            if (DAT_00c53f9c[0xc] != 0) {
              *(undefined4 *)(DAT_00c53f9c[0xc] + 0x18) = 4;
            }
          }
        }
        else {
          EVENTREC_CopyAndCommitRead();
        }
      }
      if (((int *)DAT_00c53f9c[0x10] == (int *)0x0) || (*(int *)DAT_00c53f9c[0x10] == 0)) {
        if (iVar4 != 0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 8));
        }
      }
      else {
        iVar6 = DAT_00c53f9c[3];
        if (((*(int *)(iVar6 + 0x18c) != 0) && (*(int *)(iVar6 + 400) == 4)) &&
           (*(int *)(iVar6 + 0x188) != *(int *)(iVar6 + 0x14c))) {
          Error_ShowCrashDialog(0x85100083,iVar6 + 0x24,0xfffffffc,0,0,1);
        }
        iVar6 = DAT_00c53f9c[8];
        iVar1 = DAT_00c53f9c[0xf];
        puVar2 = (undefined4 *)DAT_00c53f9c[0x10];
        iVar3 = DAT_00c53f9c[9];
        local_8 = (code *)*puVar2;
        if (iVar4 != 0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 8));
        }
        (*local_8)(iVar3,(iVar1 + iVar6) - iVar3,puVar2);
      }
      hEvent = (HANDLE)DAT_00c53f9c[2];
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
      if ((DAT_00c53f9c[0xe] != 0) && (DAT_00c53f9c != (int *)0x0)) {
        iVar4 = DAT_00c53f9c[3];
        if (iVar4 != 0) {
          piVar5 = (int *)(iVar4 + 0x20);
          *piVar5 = *piVar5 + -1;
          if (*piVar5 == 0) {
            REQUEST_LinkOrSentinel(iVar4);
            SFile_UnlinkLinkPair();
            SFile_FileRecDtor(1);
          }
        }
        if (DAT_00c53f9c[0xc] != 0) {
          piVar5 = (int *)(DAT_00c53f9c[0xc] + 0x4c);
          *piVar5 = *piVar5 + -1;
          if (*piVar5 == 0) {
            SFile_FileRec_DeletingDtor(1);
          }
        }
        SFile_UnlinkServiceNode();
        SMem3_FreeLockedAlways1(DAT_00c53f9c,s_delete_0082e1f8,0xffffffff,0);
      }
      DAT_00c53f9c = (int *)0x0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
      if (hEvent != (HANDLE)0x0) {
        SetEvent(hEvent);
      }
      SFile_DecArchiveRef();
      SFile_DecFileRef();
    }
  }
  RetPop8_20(DAT_00c53f70,DAT_00c53f44);
  DAT_00c53f80 = 0;
  return 0;
}

