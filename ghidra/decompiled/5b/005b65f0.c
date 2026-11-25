
/* WARNING: Type propagation algorithm not settling */
/* protocol.md: The receive path */

void __fastcall TheReceivePath(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined **local_30;
  int local_2c [4];
  undefined4 local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(0x400,s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x342,0);
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
    *(undefined4 *)(param_1 + 0x24) = 0x400;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  while (((piVar9 = *(int **)(param_1 + 0xec), ((uint)piVar9 & 1) == 0 && (piVar9 != (int *)0x0)) &&
         (iVar4 = thunk_ServerLink_TruncTickOrTsc(), -1 < iVar4 - piVar9[6]))) {
    local_2c[0] = piVar9[2];
    local_2c[3] = piVar9[3];
    local_2c[1] = 0;
    local_2c[2] = -1;
    local_1c = 0;
    local_30 = &PTR_FUN_007ff9e4;
    Lock_IncB4_StoreThreadId();
    piVar5 = *(int **)(param_1 + 0x14);
    local_14 = piVar5;
    if (piVar5 != (int *)0x0) {
      Import_LeaveCriticalSection_3();
      iVar4 = *piVar5;
      uVar3 = thunk_ServerLink_TruncTickOrTsc(&local_30);
      (**(code **)(iVar4 + 4))(param_1,uVar3);
      Import_EnterCriticalSection();
    }
    Lock_DecB4_ApplyPending14();
    iVar4 = *piVar9;
    if (iVar4 != 0) {
      uVar8 = piVar9[1];
      if (((uVar8 & 1) == 0) && (uVar8 != 0)) {
        piVar5 = (int *)((int)piVar9 + (uVar8 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar5 = (int *)(uVar8 & 0xfffffffe);
      }
      *piVar5 = iVar4;
      *(int *)(*piVar9 + 4) = piVar9[1];
      *piVar9 = 0;
      piVar9[1] = 0;
    }
    thunk_WDataStore_Free(piVar9);
    local_30 = &PTR_FUN_007ff9e4;
    if (local_2c[2] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(local_2c,local_2c + 1,local_2c + 2);
    }
    if (((*(uint *)(param_1 + 0xec) & 1) != 0) || (*(uint *)(param_1 + 0xec) == 0)) break;
  }
  do {
    iVar4 = *(int *)(param_1 + 0x20);
    local_10 = 2;
    local_14 = (int *)0xffffffff;
    if (1 < iVar4) {
      pbVar2 = *(byte **)(param_1 + 0x1c);
      bVar1 = *pbVar2;
      if ((char)bVar1 < '\0') {
        local_10 = 3;
        if (2 < iVar4) {
          local_14 = (int *)((((bVar1 & 0x7f) << 8 | (uint)pbVar2[1]) << 8 | (uint)pbVar2[2]) + 3);
        }
      }
      else {
        local_14 = (int *)(((bVar1 & 0x7f) << 8 | (uint)pbVar2[1]) + 2);
      }
    }
    if (*(int *)(param_1 + 0x24) <= iVar4) {
      uVar3 = SMem3_ReallocCopyZeroTail(*(undefined4 *)(param_1 + 0x1c),*(int *)(param_1 + 0x24) + 0x400,
                           s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x378,0);
      uVar8 = *(int *)(param_1 + 0x24) + 0x400;
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      *(uint *)(param_1 + 0x24) = uVar8;
      if (32000000 < uVar8) {
        TheOneByteWake_SetField10IfState5();
        return;
      }
    }
    if ((int)local_14 < 0) {
      iVar4 = local_10 - *(int *)(param_1 + 0x20);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
      iVar4 = (int)local_14 - *(int *)(param_1 + 0x20);
      if (iVar6 < iVar4) {
        iVar4 = iVar6;
      }
    }
    if (iVar4 < 1) {
      local_c = 0;
      iVar6 = local_c;
LAB_005b6820:
      if (0 < iVar4) {
        if ((-1 < iVar6) || (iVar4 = Ordinal_111(), iVar4 != 0x2733)) {
          Lock_IncB4_StoreThreadId();
          piVar9 = *(int **)(param_1 + 0x14);
          NetObj_Unlink62cThenOneByteWake(param_1);
          BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
          TheOneByteWake_SetField10(6);
          iVar4 = *(int *)(param_1 + 4);
          Import_LeaveCriticalSection_3();
          if ((piVar9 != (int *)0x0) && (-1 < iVar4)) {
            iVar4 = *piVar9;
            uVar3 = thunk_ServerLink_TruncTickOrTsc(param_1 + 0x78);
            (**(code **)(iVar4 + 0x10))(param_1,uVar3);
          }
          Import_EnterCriticalSection();
          *(undefined4 *)(param_1 + 4) = 0xffffffff;
          Lock_DecB4_ApplyPending14();
        }
        return;
      }
    }
    else {
      do {
        iVar6 = Ordinal_16(*(undefined4 *)(param_1 + 4),
                           *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x1c),iVar4,0);
        local_c = iVar6;
        if (-1 < iVar6) break;
        iVar7 = Ordinal_111();
      } while (iVar7 == 0x2714);
      if (iVar6 < 1) goto LAB_005b6820;
    }
    if (*(char *)(param_1 + 0x120) != '\0') {
      local_18 = (uint)*(byte *)(param_1 + 0x126) + local_10;
      for (iVar4 = *(int *)(param_1 + 0x20);
          (iVar4 < local_18 && (iVar4 - *(int *)(param_1 + 0x20) < iVar6)); iVar4 = iVar4 + 1) {
        local_5 = *(char *)(*(int *)(param_1 + 0x1c) + iVar4);
        *(byte *)(*(int *)(param_1 + 0x1c) + iVar4) =
             *(byte *)(*(int *)(param_1 + 0x128) + (uint)*(byte *)(param_1 + 0x124)) ^
             local_5 - *(char *)(param_1 + 0x125);
        *(char *)(param_1 + 0x125) = local_5;
        *(char *)(param_1 + 0x124) =
             (char)((ulonglong)(byte)(*(char *)(param_1 + 0x124) + 1) %
                   (ulonglong)(longlong)(int)(uint)*(byte *)(param_1 + 0x127));
        iVar6 = local_c;
      }
    }
    iVar4 = *(int *)(param_1 + 0x20) + iVar6;
    *(int *)(param_1 + 0x20) = iVar4;
    if ((-1 < (int)local_14) && ((int)local_14 <= iVar4)) {
      local_2c[0] = *(int *)(param_1 + 0x1c) + local_10;
      iVar4 = (int)local_14 - local_10;
      local_2c[1] = 0;
      local_2c[2] = -1;
      local_1c = 0;
      local_30 = &PTR_FUN_007ff9e4;
      local_2c[3] = iVar4;
      Lock_IncB4_StoreThreadId();
      piVar9 = *(int **)(param_1 + 0x14);
      if (DAT_00c2a3b8 == 0) {
        if (piVar9 != (int *)0x0) {
          Import_LeaveCriticalSection_3();
          iVar4 = *piVar9;
          uVar3 = thunk_ServerLink_TruncTickOrTsc(&local_30);
          (**(code **)(iVar4 + 4))(param_1,uVar3);
          Import_EnterCriticalSection();
        }
      }
      else {
        piVar5 = (int *)WDataStore_AllocCopyWithLenPrefix(*(int *)(param_1 + 0x1c) + local_10,iVar4,1);
        piVar9 = piVar5;
        if (piVar5 == (int *)0x0) {
          piVar9 = (int *)(param_1 + 0xe8);
        }
        iVar4 = *piVar9;
        if (iVar4 != 0) {
          uVar8 = piVar9[1];
          if (((uVar8 & 1) == 0) && (uVar8 != 0)) {
            piVar10 = (int *)((int)piVar9 + (uVar8 - *(int *)(iVar4 + 4)));
          }
          else {
            piVar10 = (int *)(uVar8 & 0xfffffffe);
          }
          *piVar10 = iVar4;
          *(int *)(*piVar9 + 4) = piVar9[1];
          *piVar9 = 0;
          piVar9[1] = 0;
        }
        iVar4 = *(int *)(param_1 + 0xe8);
        *piVar9 = iVar4;
        piVar9[1] = *(int *)(iVar4 + 4);
        *(int **)(iVar4 + 4) = piVar5;
        *(int **)(param_1 + 0xe8) = piVar9;
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      Lock_DecB4_ApplyPending14();
      local_30 = &PTR_FUN_007ff9e4;
      iVar6 = local_c;
      if (local_2c[2] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(local_2c,local_2c + 1,local_2c + 2);
        iVar6 = local_c;
      }
    }
    if (iVar6 < 1) {
      return;
    }
  } while( true );
}

