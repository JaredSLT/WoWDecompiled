
/* WARNING: Removing unreachable block (ram,0x00656f85) */
/* WARNING: Removing unreachable block (ram,0x00656f8c) */
/* WARNING: Removing unreachable block (ram,0x00656d8f) */
/* WARNING: Removing unreachable block (ram,0x00656d93) */
/* WARNING: Removing unreachable block (ram,0x00656fb3) */
/* WARNING: Removing unreachable block (ram,0x00656fba) */
/* WARNING: Removing unreachable block (ram,0x00656cf4) */
/* WARNING: Removing unreachable block (ram,0x00656cf8) */

bool SFile_ReadFile(undefined4 param_1,undefined4 *param_2,uint param_3,uint *param_4,int param_5,
                 undefined4 param_6,uint param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  HANDLE local_20;
  uint local_18;
  uint local_14;
  uint local_c;
  int local_8;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  iVar2 = SFile_AddRefByHandle();
  bVar11 = false;
  SFile_ReadFile_EnterLock();
  if (iVar2 != 0) {
    if (param_3 == 0) {
      if ((param_5 != 0) && (*(HANDLE *)(param_5 + 0x10) != (HANDLE)0x0)) {
        SetEvent(*(HANDLE *)(param_5 + 0x10));
      }
      SFile_ReadFile_LeaveLock();
      SFile_DecFileRef();
      return true;
    }
    if (param_2 != (undefined4 *)0x0) {
      if ((*(int *)(iVar2 + 300) != 0) && (param_5 == 0)) {
        uVar3 = SFile_ReadAdvanceCursor(param_2,param_3);
        if (param_4 != (uint *)0x0) {
          *param_4 = uVar3;
        }
        SFile_ReadFile_LeaveLock();
        SFile_DecFileRef();
        return uVar3 == param_3;
      }
      if (*(int *)(iVar2 + 0x17c) != 0) {
        uVar3 = *(uint *)(iVar2 + 0x180);
        if ((uVar3 < *(uint *)(iVar2 + 0x184)) && (param_5 == 0)) {
          uVar4 = *(uint *)(iVar2 + 0x184) - uVar3;
          if (param_3 < uVar4) {
            uVar4 = param_3;
          }
          puVar8 = (undefined4 *)(uVar3 + *(int *)(iVar2 + 0x17c));
          puVar10 = param_2;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          *(uint *)(iVar2 + 0x164) = *(int *)(iVar2 + 0x164) + uVar4;
          *(int *)(iVar2 + 0x180) = *(int *)(iVar2 + 0x180) + uVar4;
          param_2 = (undefined4 *)((int)param_2 + uVar4);
          param_3 = param_3 - uVar4;
          if (param_4 != (uint *)0x0) {
            *param_4 = uVar4;
          }
          if (param_3 == 0) {
            if (((*(int *)(iVar2 + 0x18c) == 0) || (*(int *)(iVar2 + 400) != 4)) ||
               (*(int *)(iVar2 + 0x188) == *(int *)(iVar2 + 0x14c))) {
              bVar11 = false;
            }
            else {
              bVar11 = true;
              if (DAT_00c53f18 == 0) {
                Error_ShowCrashDialog(0x85100083,iVar2 + 0x24,0xfffffffc,0,0,1);
              }
            }
            SFile_DecFileRef();
            return !bVar11;
          }
        }
      }
      param_1 = param_2;
      local_c = param_3;
      if (param_5 == 0) {
        iVar7 = *(int *)(*(int *)(iVar2 + 0x130) + 0x27c);
        uVar3 = iVar7 - (iVar7 - 1U & *(uint *)(iVar2 + 0x164));
        if (0x1000 < uVar3) {
          uVar3 = 0x1000;
        }
        local_c = param_3;
        if (param_3 < uVar3) {
          param_1 = *(undefined4 **)(iVar2 + 0x17c);
          local_c = uVar3;
        }
      }
      if (local_c == 0) {
        if ((param_5 != 0) && (*(HANDLE *)(param_5 + 0x10) != (HANDLE)0x0)) {
          SetEvent(*(HANDLE *)(param_5 + 0x10));
        }
        SFile_DecFileRef();
        return true;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
      uVar3 = DAT_00866524;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
      local_8 = 0;
      if ((*(int *)(iVar2 + 300) == 0) && (*(int *)(*(int *)(iVar2 + 0x130) + 0x29c) == 0)) {
        SFile_LockFindAddRef();
        uVar3 = SFile_ReadCachedSectors(param_1,local_c);
        if (((*(int *)(iVar2 + 0x18c) != 0) && (*(int *)(iVar2 + 400) == 2)) &&
           (*(int *)(iVar2 + 0x194) == *(int *)(iVar2 + 0x13c))) {
          *(undefined4 *)(iVar2 + 400) = 4;
        }
        if ((param_5 != 0) && (*(HANDLE *)(param_5 + 0x10) != (HANDLE)0x0)) {
          SetEvent(*(HANDLE *)(param_5 + 0x10));
        }
        SFile_DecArchiveRef();
      }
      else {
        SFile_StartServiceThread();
        iVar7 = 0;
        if (param_5 == 0) {
          local_20 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
        }
        else {
          local_20 = *(HANDLE *)(param_5 + 0x10);
        }
        uVar4 = ((uVar3 - 1) + local_c) / uVar3;
        local_18 = 0;
        if (uVar4 != 0) {
          iVar9 = 0;
          do {
            bVar11 = local_18 == uVar4 - 1;
            local_14 = uVar3;
            if (local_c - iVar9 <= uVar3) {
              local_14 = local_c - iVar9;
            }
            if ((param_5 == 0) && (bVar11)) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            iVar7 = REQUEST_Alloc((undefined1 *)((int)param_1 + iVar9),param_1,0,0,0,local_14,
                                 0x7fffffff,param_5 == 0,-(uint)bVar11 & (uint)local_20,uVar5,bVar11
                                 ,-(uint)bVar11 & param_7);
            if (!bVar11) {
              local_8 = local_8 + local_14;
            }
            local_18 = local_18 + 1;
            iVar9 = iVar9 + uVar3;
          } while (local_18 < uVar4);
        }
        if (param_5 != 0) {
          SFile_DecFileRef();
          return true;
        }
        WaitForSingleObject(local_20,0xffffffff);
        if (iVar2 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
        }
        bVar11 = true;
        CloseHandle(local_20);
        uVar3 = local_8 + *(int *)(iVar7 + 0x3c);
        SFile_DecFileRecRef();
        SFile_CloseCountedFile();
        SFile_UnlinkServiceNode();
        SMem3_FreeLockedAlways1(iVar7,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar4 = param_3;
      if (uVar3 <= param_3) {
        uVar4 = uVar3;
      }
      if (param_1 != param_2) {
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
        }
        for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          param_1 = (undefined4 *)((int)param_1 + 1);
          param_2 = (undefined4 *)((int)param_2 + 1);
        }
        *(uint *)(iVar2 + 0x180) = uVar4;
        *(uint *)(iVar2 + 0x184) = uVar3;
      }
      if (param_5 == 0) {
        *(int *)(iVar2 + 0x164) = *(int *)(iVar2 + 0x164) + uVar4;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = *param_4 + uVar4;
      }
      if (uVar4 != param_3) {
        SErr_SetCachedError(0x26);
        if ((bVar11) && (iVar2 != 0)) {
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
        }
        SFile_DecFileRef();
        return false;
      }
      if (((*(int *)(iVar2 + 0x18c) == 0) || (*(int *)(iVar2 + 400) != 4)) ||
         (*(int *)(iVar2 + 0x188) == *(int *)(iVar2 + 0x14c))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        if (DAT_00c53f18 == 0) {
          Error_ShowCrashDialog(0x85100083,iVar2 + 0x24,0xfffffffc,0,0,1);
        }
      }
      if ((bVar11) && (iVar2 != 0)) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
      }
      SFile_DecFileRef();
      return !bVar1;
    }
    SErr_SetCachedError(0x57);
  }
  SFile_ReadFile_LeaveLock();
  SFile_DecFileRef();
  return false;
}

