
undefined4 __fastcall
OsIME_ReadCandidatePage(undefined4 param_1,DWORD *param_2,DWORD *param_3,DWORD *param_4,DWORD *param_5,
            uint *param_6)

{
  uint *puVar1;
  HWND pHVar2;
  HIMC pHVar3;
  LPCANDIDATELIST lpCandList;
  UINT UVar4;
  uint uVar5;
  DWORD DVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  DWORD *pDVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 local_41c [1024];
  DWORD *local_1c;
  HIMC local_18;
  DWORD local_14;
  int local_10;
  HWND local_c;
  LPCANDIDATELIST local_8;
  
  puVar1 = param_6;
  local_1c = param_2;
  if (param_6[2] != 0) {
    SMem3_FreeLockedAlways1(param_6[2],s___AUOsIMECandidate___00833394,0xfffffffe,0);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  pHVar2 = (HWND)OsWindow_SelectHwnd();
  local_c = pHVar2;
  pHVar3 = ImmGetContext(pHVar2);
  if (pHVar3 != (HIMC)0x0) {
    local_18 = pHVar3;
    if (local_8 == (LPCANDIDATELIST)0x0) {
      ImmReleaseContext(pHVar2,pHVar3);
      return 0;
    }
    param_6 = (uint *)0xffffffff;
    for (; ((uint)local_8 & 1) != 0; local_8 = (LPCANDIDATELIST)((uint)local_8 >> 1)) {
      param_6 = (uint *)((int)param_6 + 1);
    }
    local_14 = ImmGetCandidateListA(pHVar3,(DWORD)param_6,(LPCANDIDATELIST)0x0,0);
    if (local_14 == 0) {
      ImmReleaseContext(pHVar2,pHVar3);
      return 0;
    }
    local_10 = 0;
    lpCandList = (LPCANDIDATELIST)
                 SMem3_AllocThenZeroIfFlag8(local_14,s_E__build_buildWoW_ENGINE_SOURCE__00833358,0x105,0);
    local_8 = lpCandList;
    ImmGetCandidateListA(pHVar3,(DWORD)param_6,lpCandList,local_14);
    uVar10 = lpCandList->dwPageSize;
    if (uVar10 == 0) {
      ImmNotifyIME(pHVar3,0x17,(DWORD)param_6,9);
      uVar15 = 0x109;
    }
    else {
      uVar7 = lpCandList->dwSelection;
      uVar5 = lpCandList->dwPageStart;
      if (uVar7 < uVar5) {
        local_10 = 1;
        do {
          if (uVar5 <= uVar10) {
            uVar5 = 0;
            break;
          }
          uVar5 = uVar5 - uVar10;
        } while (uVar7 < uVar5);
        lpCandList->dwPageStart = uVar5;
      }
      if (uVar7 < lpCandList->dwPageStart + uVar10) {
        if (local_10 == 0) {
          *local_1c = lpCandList->dwPageStart;
          *param_3 = lpCandList->dwPageSize;
          *param_4 = lpCandList->dwCount;
          *param_5 = lpCandList->dwSelection;
          param_3 = (DWORD *)0x0;
          if (lpCandList->dwPageSize != 0) {
            do {
              uVar10 = puVar1[1] + 1;
              if (*puVar1 < uVar10) {
                uVar7 = puVar1[3];
                if (uVar7 == 0) {
                  if (uVar10 < 8) {
                    uVar7 = uVar10;
                    for (uVar5 = puVar1[1] & uVar10; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
                      uVar7 = uVar5;
                    }
                    if (uVar7 == 0) {
                      uVar7 = 1;
                    }
                  }
                  else {
                    puVar1[3] = 8;
                    uVar7 = 8;
                  }
                }
                if (uVar10 % uVar7 != 0) {
                  uVar10 = (uVar7 - uVar10 % uVar7) + uVar10;
                }
                pDVar13 = (DWORD *)puVar1[2];
                *puVar1 = uVar10;
                param_5 = pDVar13;
                param_6 = (uint *)uVar10;
                uVar7 = SMem3_ReallocCopyZeroTail(pDVar13,uVar10 << 10,s___AUOsIMECandidate___00833394,0xfffffffe
                                     ,0x10);
                puVar1[2] = uVar7;
                lpCandList = local_8;
                if (uVar7 == 0) {
                  uVar10 = SMem3_AllocThenZeroIfFlag8(uVar10 << 10,s___AUOsIMECandidate___00833394,0xfffffffe,0);
                  puVar1[2] = uVar10;
                  lpCandList = local_8;
                  if (pDVar13 != (DWORD *)0x0) {
                    uVar10 = puVar1[1];
                    if (param_6 < puVar1[1]) {
                      uVar10 = (uint)param_6;
                    }
                    if (uVar10 != 0) {
                      iVar9 = 0;
                      param_6 = (uint *)uVar10;
                      do {
                        if ((undefined4 *)(puVar1[2] + iVar9) != (undefined4 *)0x0) {
                          puVar11 = (undefined4 *)(iVar9 + (int)pDVar13);
                          puVar12 = (undefined4 *)(puVar1[2] + iVar9);
                          for (iVar8 = 0x100; pDVar13 = param_5, iVar8 != 0; iVar8 = iVar8 + -1) {
                            *puVar12 = *puVar11;
                            puVar11 = puVar11 + 1;
                            puVar12 = puVar12 + 1;
                          }
                        }
                        iVar9 = iVar9 + 0x400;
                        param_6 = (uint *)((int)param_6 - 1);
                      } while (param_6 != (uint *)0x0);
                    }
                    SMem3_FreeLockedAlways1(pDVar13,s___AUOsIMECandidate___00833394,0xfffffffe,0);
                    lpCandList = local_8;
                  }
                }
              }
              uVar10 = puVar1[1];
              uVar7 = puVar1[2];
              puVar1[1] = uVar10 + 1;
              uVar5 = (int)param_3 + lpCandList->dwPageStart;
              param_4 = (DWORD *)0x0;
              if (uVar5 < lpCandList->dwCount) {
                uVar17 = 0x200;
                puVar16 = local_41c;
                uVar14 = 0xffffffff;
                iVar9 = (int)lpCandList->dwOffset + (lpCandList->dwOffset[uVar5] - 0x18);
                uVar15 = 1;
                UVar4 = GetACP();
                (*(code *)PTR_FUN_008824b0)(UVar4,uVar15,iVar9,uVar14,puVar16,uVar17);
                OsClipboard_Utf16ToUtf8(local_41c,0x200,&param_4,0);
              }
              *(undefined1 *)(uVar10 * 0x400 + uVar7 + (int)param_4) = 0;
              param_3 = (DWORD *)((int)param_3 + 1);
              pHVar3 = local_18;
            } while (param_3 < lpCandList->dwPageSize);
          }
          SMem3_FreeLockedAlways1(lpCandList,s_E__build_buildWoW_ENGINE_SOURCE__00833358,0x13d,0);
          ImmReleaseContext(local_c,pHVar3);
          return 1;
        }
      }
      else {
        DVar6 = lpCandList->dwPageStart;
        do {
          DVar6 = DVar6 + uVar10;
        } while (uVar10 + DVar6 <= uVar7);
        lpCandList->dwPageStart = DVar6;
      }
      ImmNotifyIME(pHVar3,0x16,(DWORD)param_6,lpCandList->dwPageStart);
      uVar15 = 0x11b;
    }
    SMem3_FreeLockedAlways1(lpCandList,s_E__build_buildWoW_ENGINE_SOURCE__00833358,uVar15,0);
    ImmReleaseContext(local_c,pHVar3);
  }
  return 0;
}

