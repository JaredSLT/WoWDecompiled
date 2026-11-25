
/* protocol.md: The function that applies it on send */

undefined4 __thiscall WowConnection_SendHeaderCipher(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  byte *unaff_EBX;
  int *piVar9;
  uint uVar10;
  int local_14;
  byte *local_10;
  byte *local_c;
  undefined4 local_8;
  
  local_c = *(byte **)(param_2 + 0x10);
  CDataStore_ReadSpan(&local_10,local_c);
  local_8 = 2;
  Import_EnterCriticalSection();
  if ((int)local_c < 1) {
    local_8 = 2;
  }
  else if (*(int *)(param_1 + 0x10) == 5) {
    if ((DAT_00c2a3b8 == 0) &&
       (((*(uint *)(param_1 + 0xd0) & 1) != 0 || (*(uint *)(param_1 + 0xd0) == 0)))) {
      if (*(uint *)(param_2 + 0x10) < 100000) {
        bVar1 = true;
        if ((int)param_3 < 3) {
          Crt_chkstk_Probe();
          piVar4 = (int *)&stack0xffffffdc;
          if (&stack0x00000000 != (undefined1 *)0x24) {
            if (local_10 != (byte *)0x0) {
              unaff_EBX = &stack0xfffffffc;
            }
            bVar7 = (byte)((uint)local_c >> 8);
            if ((int)local_c < 0x8000) {
              local_14 = 2;
              if (local_10 == (byte *)0x0) {
                unaff_EBX = (byte *)((int)&local_8 + 2);
              }
              *unaff_EBX = bVar7;
              unaff_EBX[1] = (byte)local_c;
            }
            else {
              local_14 = 3;
              if (local_10 == (byte *)0x0) {
                unaff_EBX = (byte *)((int)&local_8 + 1);
              }
              *unaff_EBX = (byte)((uint)local_c >> 0x10) | 0x80;
              unaff_EBX[1] = bVar7;
              unaff_EBX[2] = (byte)local_c;
            }
            if (local_10 != (byte *)0x0) {
              pbVar2 = unaff_EBX + local_14;
              for (uVar8 = (uint)local_c >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined4 *)pbVar2 = *(undefined4 *)local_10;
                local_10 = local_10 + 4;
                pbVar2 = pbVar2 + 4;
              }
              for (uVar8 = (uint)local_c & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pbVar2 = *local_10;
                local_10 = local_10 + 1;
                pbVar2 = pbVar2 + 1;
              }
            }
            local_10 = local_c;
            local_8 = 0;
            piVar4 = (int *)&stack0xffffffdc;
          }
        }
        else {
          Crt_chkstk_Probe();
          piVar4 = (int *)&stack0xffffffdc;
          bVar1 = true;
          if (&stack0x00000000 != (undefined1 *)0x24) {
            bVar7 = (byte)((uint)local_c >> 8);
            if ((int)local_c < 0x8000) {
              local_10[-2] = bVar7;
              local_10[-1] = (byte)local_c;
            }
            else {
              local_10[-3] = (byte)((uint)local_c >> 0x10) | 0x80;
              local_10[-2] = bVar7;
              local_10[-1] = (byte)local_c;
            }
            local_10 = local_c;
            local_8 = 0;
            piVar4 = (int *)&stack0xffffffdc;
          }
        }
      }
      else {
        bVar1 = false;
        piVar4 = (int *)WDataStore_AllocCopyWithLenPrefix(local_10,local_c,0);
      }
      if (*(char *)(param_1 + 0x120) != '\0') {
        uVar8 = piVar4[3];
        uVar10 = ((uint)*(byte *)(param_1 + 0x123) - piVar4[5]) + uVar8;
        if (uVar8 < uVar10) {
          uVar10 = uVar8;
        }
        param_3 = 0;
        if (uVar10 != 0) {
          do {
            pbVar2 = (byte *)(piVar4[2] + param_3);
            *pbVar2 = (*(byte *)((uint)*(byte *)(param_1 + 0x121) + *(int *)(param_1 + 0x128)) ^
                      *pbVar2) + *(char *)(param_1 + 0x122);
            bVar7 = *(char *)(param_1 + 0x121) + 1;
            *(byte *)(param_1 + 0x121) = bVar7;
            *(byte *)(param_1 + 0x122) = *pbVar2;
            param_3 = param_3 + 1;
            *(char *)(param_1 + 0x121) =
                 (char)((ulonglong)bVar7 %
                       (ulonglong)(longlong)(int)(uint)*(byte *)(param_1 + 0x127));
          } while (param_3 < uVar10);
        }
      }
      iVar3 = Ordinal_19(*(undefined4 *)(param_1 + 4),piVar4[2],piVar4[3],0);
      if (iVar3 == piVar4[3]) {
        if (!bVar1) {
          SMem3_FreeLockedAlways1(piVar4,s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x19a,0);
        }
        local_8 = 0;
      }
      else {
        if (bVar1) {
          piVar4 = (int *)WDataStore_AllocAndCopyFields(piVar4,local_c);
        }
        if (iVar3 < 1) {
          iVar3 = Ordinal_111();
          if (iVar3 != 0x2733) {
            TheOneByteWake_SetField10(7);
            local_8 = 2;
          }
        }
        else {
          piVar4[4] = piVar4[4] + iVar3;
          local_8 = 1;
        }
        piVar9 = piVar4;
        if (piVar4 == (int *)0x0) {
          piVar9 = (int *)(param_1 + 0xcc);
        }
        if (*piVar9 != 0) {
          WowConnection_UnlinkRelNode();
        }
        iVar3 = *(int *)(param_1 + 0xcc);
        *piVar9 = iVar3;
        piVar9[1] = *(int *)(iVar3 + 4);
        *(int **)(iVar3 + 4) = piVar4;
        *(int **)(param_1 + 0xcc) = piVar9;
        iVar3 = *(int *)(param_1 + 0xd4) + 1;
        *(int *)(param_1 + 0xd4) = iVar3;
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + piVar4[3];
        if (*(int *)(param_1 + 0xdc) <= iVar3) {
          TheOneByteWake_SetField10(7);
          local_8 = 2;
        }
        thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
      }
    }
    else {
      piVar4 = (int *)WDataStore_AllocCopyWithLenPrefix(local_10,local_c,0);
      if (*(char *)(param_1 + 0x120) != '\0') {
        uVar8 = piVar4[3];
        uVar10 = ((uint)*(byte *)(param_1 + 0x123) - piVar4[5]) + uVar8;
        if (uVar8 < uVar10) {
          uVar10 = uVar8;
        }
        uVar8 = 0;
        if (uVar10 != 0) {
          do {
            pcVar5 = (char *)(piVar4[2] + uVar8);
            *pcVar5 = (*(byte *)((uint)*(byte *)(param_1 + 0x121) + *(int *)(param_1 + 0x128)) ^
                      *(byte *)(piVar4[2] + uVar8)) + *(char *)(param_1 + 0x122);
            bVar7 = *(char *)(param_1 + 0x121) + 1;
            *(byte *)(param_1 + 0x121) = bVar7;
            *(char *)(param_1 + 0x122) = *pcVar5;
            uVar8 = uVar8 + 1;
            *(char *)(param_1 + 0x121) =
                 (char)((ulonglong)bVar7 %
                       (ulonglong)(longlong)(int)(uint)*(byte *)(param_1 + 0x127));
          } while (uVar8 < uVar10);
        }
      }
      piVar9 = piVar4;
      if (piVar4 == (int *)0x0) {
        piVar9 = (int *)(param_1 + 0xcc);
      }
      if (*piVar9 != 0) {
        piVar6 = (int *)WowConnection_AbsRelLink(0xffffffff);
        *piVar6 = *piVar9;
        *(int *)(*piVar9 + 4) = piVar9[1];
        *piVar9 = 0;
        piVar9[1] = 0;
      }
      iVar3 = *(int *)(param_1 + 0xcc);
      *piVar9 = iVar3;
      piVar9[1] = *(int *)(iVar3 + 4);
      *(int **)(iVar3 + 4) = piVar4;
      *(int **)(param_1 + 0xcc) = piVar9;
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + piVar4[3];
      thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
      if (*(int *)(param_1 + 0xd4) < *(int *)(param_1 + 0xdc)) {
        local_8 = 1;
      }
      else {
        TheOneByteWake_SetField10(7);
        local_8 = 2;
      }
    }
  }
  Import_LeaveCriticalSection_3();
  return local_8;
}

