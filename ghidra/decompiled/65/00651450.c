
undefined4 __fastcall
SFile_ReadSectors(int param_1,uint param_2,int param_3,int *param_4,uint *param_5,uint param_6)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  uint local_28;
  uint local_24;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_10 = param_2;
  if ((param_2 & *(int *)(*(int *)(param_1 + 0x130) + 0x27c) - 1U) != 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_5 = 0;
  if (param_4 != (int *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x143);
    bVar14 = (*(uint *)(param_1 + 0x140) & 0xff00) != 0;
    if (((bVar14) && ((bVar1 & 1) == 0)) && (*(int *)(param_1 + 0x174) == 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x130) + 0x20));
      local_c = 0;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x130) + 0x288);
      uVar4 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x16c) * 4 + 4,
                           s_E__build_buildWoW_Storm_Source_S_00866650,0x547,0);
      *(undefined4 *)(param_1 + 0x170) = uVar4;
      iVar5 = SFile_ReadFullWithRetry(*(undefined4 *)(*(int *)(param_1 + 0x130) + 0x140),uVar4,
                           *(int *)(param_1 + 0x16c) * 4 + 4,&local_c,
                           *(int *)(param_1 + 0x130) + 0x3c);
      if (iVar5 == 0) {
        return 0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x130) + 0x288) = uVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x130) + 0x20));
      if ((*(uint *)(param_1 + 0x140) & 0x10000) != 0) {
        SFile_DecryptDwordSpan(*(int *)(param_1 + 0x160) + -1);
      }
      uVar6 = 0;
      if (*(uint *)(param_1 + 0x16c) != 0) {
        puVar9 = *(uint **)(param_1 + 0x170);
        do {
          if (puVar9[1] < *puVar9) {
            return 1;
          }
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x16c));
      }
      *(undefined4 *)(param_1 + 0x174) = 1;
    }
    local_c = local_10;
    if (*(int *)(param_1 + 0x174) == 0) {
      uVar6 = (uint)param_4;
      if ((bVar1 & 1) != 0) {
        uVar6 = *(uint *)(param_1 + 0x138);
      }
    }
    else {
      uVar6 = *(uint *)(*(int *)(param_1 + 0x130) + 0x27c);
      local_c = *(uint *)(*(int *)(param_1 + 0x170) + (local_10 / uVar6) * 4);
      uVar6 = *(int *)(*(int *)(param_1 + 0x170) + ((local_10 + (int)param_4) / uVar6) * 4) -
              local_c;
    }
    local_8 = param_3;
    iVar5 = param_3;
    if (bVar14) {
      iVar5 = SMem3_AllocThenZeroIfFlag8(uVar6 + 4,s_E__build_buildWoW_Storm_Source_S_00866650,0x573,0);
    }
    local_8 = iVar5;
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x130) + 0x20));
    iVar7 = *(int *)(param_1 + 0x130);
    local_14 = 0;
    uVar2 = *(undefined4 *)(iVar7 + 0x288);
    if (param_6 == 0) {
      iVar7 = SFile_ReadFullWithRetry(*(undefined4 *)(iVar7 + 0x140),iVar5,uVar6,&local_14,iVar7 + 0x3c);
      if (iVar7 == 0) {
        if (iVar5 != param_3) {
          SMem3_FreeLockedAlways1(iVar5,s_E__build_buildWoW_Storm_Source_S_00866650,0x591,0);
        }
        return 0;
      }
    }
    else {
      iVar7 = SFile_ReadUnbuffered(iVar5,uVar6,&local_14);
      if (iVar7 == 0) {
        if (iVar5 != param_3) {
          SMem3_FreeLockedAlways1(iVar5,s_E__build_buildWoW_Storm_Source_S_00866650,0x584,0);
        }
        return 0;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x130) + 0x288) = uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x130) + 0x20));
    uVar11 = (uint)param_4;
    if (local_14 < uVar6) {
      if (*(int *)(param_1 + 0x174) == 0) {
        uVar11 = local_14;
        if ((bVar1 & 1) != 0) {
          if (iVar5 != param_3) {
            SMem3_FreeLockedAlways1(iVar5,s_E__build_buildWoW_Storm_Source_S_00866650,0x5ac,0);
          }
          return 0;
        }
      }
      else {
        uVar6 = *(uint *)(*(int *)(param_1 + 0x130) + 0x27c);
        uVar10 = 0;
        param_4 = (int *)0x0;
        uVar8 = local_10 / uVar6 + 1;
        uVar11 = (uint)param_4;
        if (uVar8 <= *(uint *)(param_1 + 0x16c)) {
          param_4 = (int *)(*(int *)(param_1 + 0x170) + uVar8 * 4);
          do {
            uVar11 = uVar10;
            if (local_14 < *param_4 - local_c) break;
            param_4 = param_4 + 1;
            uVar8 = uVar8 + 1;
            uVar10 = uVar10 + uVar6;
            uVar11 = uVar10;
          } while (uVar8 <= *(uint *)(param_1 + 0x16c));
        }
      }
    }
    param_4 = (int *)uVar11;
    local_24 = *(uint *)(*(int *)(param_1 + 0x130) + 0x27c);
    uVar6 = local_10 / local_24;
    local_c = ((local_24 - 1) + (int)param_4) / local_24;
    if ((bVar1 & 1) != 0) {
      local_24 = *(uint *)(param_1 + 0x138);
      local_c = 1;
    }
    if ((*(uint *)(param_1 + 0x140) & 0x10000) != 0) {
      uVar11 = *(uint *)(param_1 + 0x16c);
      param_6 = 0;
      local_1c = local_c;
      uVar8 = uVar6;
      if (uVar6 < uVar11) {
        do {
          if (local_1c == 0) break;
          if (*(int *)(param_1 + 0x174) == 0) {
            uVar10 = local_24;
            if ((bVar1 & 1) == 0) {
              uVar3 = *(uint *)(*(int *)(param_1 + 0x130) + 0x27c);
              uVar10 = (int)param_4 - param_6;
              if (uVar3 < (int)param_4 - param_6) {
                uVar10 = uVar3;
              }
              if (((uVar8 == uVar11 - 1) &&
                  (uVar11 = uVar3 - 1 & *(uint *)(param_1 + 0x13c), uVar11 != 0)) &&
                 (uVar11 <= uVar10)) {
                uVar10 = uVar11;
              }
            }
          }
          else {
            uVar10 = *(int *)(*(int *)(param_1 + 0x170) + 4 + uVar8 * 4) -
                     *(int *)(*(int *)(param_1 + 0x170) + uVar8 * 4);
          }
          SFile_DecryptDwordSpan(*(int *)(param_1 + 0x160) + uVar8);
          uVar11 = *(uint *)(param_1 + 0x16c);
          uVar8 = uVar8 + 1;
          param_6 = param_6 + uVar10;
          local_1c = local_1c - 1;
        } while (uVar8 < uVar11);
      }
    }
    if (bVar14) {
      local_18 = 0;
      local_10 = 0;
      uVar11 = *(uint *)(param_1 + 0x16c);
      uVar8 = local_c;
      if (uVar6 < uVar11) {
        do {
          if (uVar8 == 0) break;
          if (*(int *)(param_1 + 0x174) == 0) {
            uVar11 = *(uint *)(param_1 + 0x13c);
            local_28 = local_14;
          }
          else {
            local_28 = *(int *)(*(int *)(param_1 + 0x170) + 4 + uVar6 * 4) -
                       *(int *)(*(int *)(param_1 + 0x170) + uVar6 * 4);
            if (uVar6 == uVar11 - 1) {
              uVar10 = *(uint *)(param_1 + 0x13c);
              if ((uVar10 == 0) ||
                 (uVar11 = *(uint *)(*(int *)(param_1 + 0x130) + 0x27c), (uVar10 & uVar11 - 1) != 0)
                 ) {
                uVar11 = *(int *)(*(int *)(param_1 + 0x130) + 0x27c) - 1U & uVar10;
              }
            }
            else {
              uVar11 = *(uint *)(*(int *)(param_1 + 0x130) + 0x27c);
            }
          }
          param_6 = uVar11;
          if (local_28 < uVar11) {
            if ((*(uint *)(param_1 + 0x140) & 0xff00) != 0x200) {
              if (local_8 != param_3) {
                SMem3_FreeLockedAlways1(local_8,s_E__build_buildWoW_Storm_Source_S_00866650,0x5f4,0);
              }
              return 0;
            }
            if (((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) != 1)) &&
               ((*(byte *)(local_10 + local_8) & 0xc0) != 0)) {
              *(undefined4 *)(param_1 + 400) = 1;
            }
            iVar5 = SComp_ExpandMaskedToOut(local_18 + param_3,&param_6,local_10 + local_8,local_28,
                                 *(int *)(param_1 + 0x130) + 0x3c);
            if (iVar5 == 0) {
              SMem3_FreeLockedAlways1(local_8,s_E__build_buildWoW_Storm_Source_S_00866650,0x612,0);
              return 0;
            }
          }
          else if (local_8 != param_3) {
            puVar12 = (undefined4 *)(local_10 + local_8);
            puVar13 = (undefined4 *)(local_18 + param_3);
            for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            for (uVar10 = uVar11 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
          }
          local_10 = local_10 + local_28;
          local_18 = local_18 + uVar11;
          uVar11 = *(uint *)(param_1 + 0x16c);
          uVar6 = uVar6 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar6 < uVar11);
      }
    }
    if (local_8 != param_3) {
      SMem3_FreeLockedAlways1(local_8,s_E__build_buildWoW_Storm_Source_S_00866650,0x629,0);
    }
    *param_5 = (uint)param_4;
  }
  return 1;
}

