
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SFile_VerifySignatureFile(int *param_1,uint *param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  HANDLE hFile;
  uint uVar9;
  HMODULE pHVar10;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  LPSECURITY_ATTRIBUTES lpFileMappingAttributes;
  DWORD DVar21;
  DWORD dwMaximumSizeHigh;
  DWORD dwMaximumSizeLow;
  LPCSTR pCVar22;
  LPCSTR lpType;
  HRSRC hResInfo_00;
  int local_24;
  HANDLE local_20;
  uint local_1c;
  int local_18;
  int local_14;
  LPVOID local_10;
  int local_c;
  HMODULE local_8;
  
  uVar15 = (uint)param_1;
  iVar3 = SFile_LockedFlag170();
  puVar14 = param_2;
  if (iVar3 == 0) {
    iVar3 = SFile_CheckArchiveSign(uVar15,param_2,0,0,0,0);
    if (iVar3 != 0) {
      return 1;
    }
    if (puVar14 != (uint *)0x0) {
      *puVar14 = 0;
    }
    iVar3 = SFile_LockFindAddRef();
    if (iVar3 == 0) {
      SFile_DecArchiveRef();
      return 0;
    }
    local_24 = 0;
    pcVar17 = s__signature__008667d0;
    uVar15 = 0x7fed7fed;
    iVar4 = -0x11111112;
    do {
      cVar1 = *pcVar17;
      if (cVar1 == '\0') break;
      pcVar17 = pcVar17 + 1;
      uVar6 = Crt_LockSlotLazyInit_3((int)cVar1);
      uVar6 = uVar6 & 0xff;
      if (uVar6 == 0x2f) {
        uVar6 = 0x5c;
      }
      uVar15 = *(uint *)(DAT_00c53fbc + uVar6 * 4) ^ iVar4 + uVar15;
      iVar4 = iVar4 * 0x21 + uVar6 + 3 + uVar15;
    } while (pcVar17 != (char *)0x0);
    pcVar17 = s__signature__008667d0;
    param_1 = (int *)0x7fed7fed;
    iVar4 = -0x11111112;
    do {
      cVar1 = *pcVar17;
      if (cVar1 == '\0') break;
      pcVar17 = pcVar17 + 1;
      uVar6 = Crt_LockSlotLazyInit_3((int)cVar1);
      uVar6 = uVar6 & 0xff;
      if (uVar6 == 0x2f) {
        uVar6 = 0x5c;
      }
      param_1 = (int *)(iVar4 + (int)param_1 ^ *(uint *)(DAT_00c53fbc + 0x400 + uVar6 * 4));
      iVar4 = iVar4 * 0x21 + uVar6 + 3 + (int)param_1;
    } while (pcVar17 != (char *)0x0);
    uVar7 = SFile_HashNameByTable();
    uVar6 = *(int *)(iVar3 + 0x164) - 1;
    uVar15 = uVar6 & uVar15;
    iVar4 = *(int *)(iVar3 + 0x294);
    puVar14 = (uint *)(uVar15 * 0x10 + iVar4);
    uVar13 = uVar15;
    uVar18 = 0xffffffff;
    if (puVar14[3] != 0xffffffff) {
      do {
        uVar9 = uVar18;
        if (((((int *)*puVar14 == param_1) && (puVar14[1] == uVar7)) && (puVar14[3] != 0xfffffffe))
           && ((short)puVar14[2] == 0)) {
          uVar9 = uVar13;
          if (*(char *)((int)puVar14 + 10) == '\0') goto LAB_00652b42;
          uVar9 = uVar18;
          if (*(char *)((int)puVar14 + 10) == '\0') {
            uVar9 = uVar13;
          }
        }
        uVar13 = uVar13 + 1 & uVar6;
        if ((uVar13 == uVar15) ||
           (puVar14 = (uint *)(uVar13 * 0x10 + iVar4), uVar18 = uVar9,
           *(int *)(uVar13 * 0x10 + 0xc + iVar4) == -1)) goto LAB_00652b42;
      } while( true );
    }
    goto LAB_00652b4a;
  }
  iVar4 = SFile_LockFindAddRef();
  puVar14 = param_2;
  *param_2 = 0x7fffffff;
  iVar3 = *(int *)(*(int *)(iVar4 + 0x170) + 4);
  iVar16 = 2;
  param_2 = (uint *)0x1;
  if (2 < iVar3) {
    do {
      iVar5 = SFile_VerifySignatureFile(*(undefined4 *)(*(int *)(iVar4 + 0x170) + iVar16 * 4),&param_1);
      if (iVar5 == 0) {
        param_2 = (uint *)0x0;
      }
      uVar15 = *puVar14;
      if (param_1 <= *puVar14) {
        uVar15 = (uint)param_1;
      }
      iVar16 = iVar16 + 1;
      *puVar14 = uVar15;
    } while (iVar16 < iVar3);
    if (uVar15 != 0x7fffffff) goto LAB_006529af;
  }
  *puVar14 = 0;
LAB_006529af:
  SFile_DecArchiveRef();
  return (int)param_2;
LAB_00652b42:
  if (uVar9 == 0xffffffff) {
LAB_00652b4a:
    if (param_2 != (uint *)0x0) {
      *param_2 = 1;
    }
    SErr_SetCachedError(0x4dc);
    SFile_DecArchiveRef();
    return 0;
  }
  param_1 = (int *)0x0;
  local_c = 0;
  local_18 = 0;
  local_20 = (HANDLE)0x0;
  local_14 = 0;
  local_10 = (LPVOID)0x0;
  local_8 = LoadLibraryA(s_advapi32_dll_008667c0);
  piVar20 = param_1;
  if (local_8 != (HMODULE)0x0) {
    piVar8 = (int *)SMem3_AllocThenZeroIfFlag8(0x24,s_E__build_buildWoW_Storm_Source_S_00866650,0xe43,0);
    puVar2 = PTR_FUN_0088249c;
    param_1 = piVar8;
    iVar4 = (*(code *)PTR_FUN_0088249c)(local_8,s_CryptAcquireContextA_008667a8);
    *piVar8 = iVar4;
    piVar20 = param_1;
    if (iVar4 != 0) {
      iVar4 = (*(code *)puVar2)(local_8,s_CryptCreateHash_00866798);
      piVar8[1] = iVar4;
      piVar20 = param_1;
      if (iVar4 != 0) {
        iVar4 = (*(code *)puVar2)(local_8,s_CryptDestroyHash_00866784);
        piVar8[2] = iVar4;
        piVar20 = param_1;
        if (iVar4 != 0) {
          iVar4 = (*(code *)puVar2)(local_8,s_CryptDestroyKey_00866774);
          piVar8[3] = iVar4;
          piVar20 = param_1;
          if (iVar4 != 0) {
            iVar4 = (*(code *)puVar2)(local_8,s_CryptHashData_00866764);
            piVar8[4] = iVar4;
            piVar20 = param_1;
            if (iVar4 != 0) {
              iVar4 = (*(code *)puVar2)(local_8,s_CryptImportKey_00866754);
              piVar8[5] = iVar4;
              piVar20 = param_1;
              if (iVar4 != 0) {
                iVar4 = (*(code *)puVar2)(local_8,s_CryptReleaseContext_00866740);
                piVar8[6] = iVar4;
                piVar20 = param_1;
                if (iVar4 != 0) {
                  iVar4 = (*(code *)puVar2)(local_8,s_CryptSignHashA_00866730);
                  piVar8[7] = iVar4;
                  piVar20 = param_1;
                  if (iVar4 != 0) {
                    iVar4 = (*(code *)puVar2)(local_8,s_CryptVerifySignatureA_00866718);
                    piVar8[8] = iVar4;
                    piVar20 = param_1;
                    if ((iVar4 != 0) &&
                       ((iVar4 = (*(code *)*piVar8)(&local_14,s_Blizzard_Storm_008666dc,
                                                    s_Microsoft_Base_Cryptographic_Pro_008666ec,1,0)
                        , iVar4 != 0 ||
                        (iVar4 = (*(code *)*piVar8)(&local_14,s_Blizzard_Storm_008666dc,
                                                    s_Microsoft_Base_Cryptographic_Pro_008666ec,1,8)
                        , piVar20 = param_1, iVar4 != 0)))) {
                      pCVar22 = (LPCSTR)0x0;
                      dwMaximumSizeLow = 0;
                      dwMaximumSizeHigh = 0;
                      DVar21 = 0x8000002;
                      lpFileMappingAttributes = (LPSECURITY_ATTRIBUTES)0x0;
                      hFile = (HANDLE)(**(code **)(**(int **)(iVar3 + 0x140) + 0x18))();
                      local_20 = CreateFileMappingA(hFile,lpFileMappingAttributes,DVar21,
                                                    dwMaximumSizeHigh,dwMaximumSizeLow,pCVar22);
                      piVar20 = param_1;
                      if ((local_20 != (HANDLE)0x0) &&
                         (local_10 = MapViewOfFile(local_20,4,0,0,0), piVar20 = param_1,
                         local_10 != (LPVOID)0x0)) {
                        pcVar17 = s__signature__008667d0;
                        uVar15 = 0x7fed7fed;
                        iVar4 = -0x11111112;
                        do {
                          cVar1 = *pcVar17;
                          if (cVar1 == '\0') break;
                          pcVar17 = pcVar17 + 1;
                          uVar6 = Crt_LockSlotLazyInit_3((int)cVar1);
                          uVar6 = uVar6 & 0xff;
                          if (uVar6 == 0x2f) {
                            uVar6 = 0x5c;
                          }
                          uVar15 = *(uint *)(DAT_00c53fbc + uVar6 * 4) ^ iVar4 + uVar15;
                          iVar4 = iVar4 * 0x21 + uVar6 + 3 + uVar15;
                        } while (pcVar17 != (char *)0x0);
                        pcVar17 = s__signature__008667d0;
                        local_1c = 0x7fed7fed;
                        iVar4 = -0x11111112;
                        do {
                          cVar1 = *pcVar17;
                          if (cVar1 == '\0') break;
                          pcVar17 = pcVar17 + 1;
                          uVar6 = Crt_LockSlotLazyInit_3((int)cVar1);
                          uVar6 = uVar6 & 0xff;
                          if (uVar6 == 0x2f) {
                            uVar6 = 0x5c;
                          }
                          local_1c = *(uint *)(DAT_00c53fbc + 0x400 + uVar6 * 4) ^ iVar4 + local_1c;
                          iVar4 = iVar4 * 0x21 + uVar6 + 3 + local_1c;
                        } while (pcVar17 != (char *)0x0);
                        uVar7 = SFile_HashNameByTable();
                        iVar4 = *(int *)(iVar3 + 0x294);
                        uVar6 = *(int *)(iVar3 + 0x164) - 1;
                        uVar15 = uVar15 & uVar6;
                        iVar16 = uVar15 * 0x10;
                        uVar13 = 0xffffffff;
                        uVar18 = uVar15;
                        piVar20 = param_1;
                        if (*(int *)(iVar16 + 0xc + iVar4) != -1) {
                          do {
                            puVar14 = (uint *)(iVar16 + iVar4);
                            uVar9 = uVar13;
                            if ((((*puVar14 == local_1c) && (puVar14[1] == uVar7)) &&
                                (puVar14[3] != 0xfffffffe)) && ((short)puVar14[2] == 0)) {
                              uVar9 = uVar18;
                              if (*(char *)((int)puVar14 + 10) == '\0') goto LAB_00652e43;
                              uVar9 = uVar13;
                              if (*(char *)((int)puVar14 + 10) == '\0') {
                                uVar9 = uVar18;
                              }
                            }
                            uVar18 = uVar18 + 1 & uVar6;
                            if ((uVar18 == uVar15) ||
                               (iVar16 = uVar18 * 0x10, uVar13 = uVar9,
                               *(int *)(iVar16 + 0xc + iVar4) == -1)) goto LAB_00652e43;
                          } while( true );
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0065302a;
LAB_00652e43:
  if (uVar9 != 0xffffffff) {
    piVar8 = (int *)SFile_SignatureRecordAt();
    piVar20 = param_1;
    if ((((piVar8[3] & 0x1ff00U) == 0) && (8 < (uint)piVar8[2])) && (*piVar8 != 0)) {
      if (*(int *)(*piVar8 + (int)local_10) == 0) {
        lpType = &DAT_008666d4;
        pCVar22 = PTR_s_BLIZZARDKEY_0080e74c;
        pHVar10 = (HMODULE)Import_GetModuleHandleA();
        hResInfo = FindResourceA(pHVar10,pCVar22,lpType);
        hResInfo_00 = hResInfo;
        pHVar10 = (HMODULE)Import_GetModuleHandleA();
        hResData = LoadResource(pHVar10,hResInfo_00);
        pvVar11 = LockResource(hResData);
        piVar19 = param_1;
        if (pvVar11 != (LPVOID)0x0) {
          pHVar10 = (HMODULE)Import_GetModuleHandleA(hResInfo,0,0,&local_18);
          DVar21 = SizeofResource(pHVar10,hResInfo);
          piVar19 = param_1;
          (*(code *)param_1[5])(local_14,pvVar11,DVar21);
        }
        FreeResource(hResData);
        piVar20 = piVar19;
        if (((local_18 != 0) &&
            (iVar4 = (*(code *)piVar19[1])(local_14,0x8003,0,0,&local_c), piVar20 = param_1,
            iVar4 != 0)) &&
           (iVar4 = (*(code *)piVar19[4])
                              (local_c,*(int *)(iVar3 + 0x280) + (int)local_10,
                               *piVar8 - *(int *)(iVar3 + 0x280),0), piVar20 = param_1, iVar4 != 0))
        {
          uVar12 = SMem3_AllocThenZeroIfFlag8(piVar8[2],s_E__build_buildWoW_Storm_Source_S_00866650,0xe99,8);
          iVar4 = (*(code *)piVar19[4])(local_c,uVar12,piVar8[2],0);
          SMem3_FreeLockedAlways1(uVar12,s_E__build_buildWoW_Storm_Source_S_00866650,0xe9e,0);
          piVar20 = param_1;
          if (iVar4 != 0) {
            if (((uint)(*(int *)(iVar3 + 0x154) + *(int *)(iVar3 + 0x280)) <=
                 (uint)(*piVar8 + piVar8[2])) ||
               (iVar3 = (*(code *)piVar19[4])
                                  (local_c,*piVar8 + piVar8[2] + (int)local_10,
                                   ((*(int *)(iVar3 + 0x154) - *piVar8) - piVar8[2]) +
                                   *(int *)(iVar3 + 0x280),0), piVar20 = param_1, iVar3 != 0)) {
              iVar3 = (*(code *)piVar19[8])
                                (local_c,*piVar8 + 8 + (int)local_10,piVar8[2] + -8,local_18,0,0);
              piVar20 = param_1;
              if (iVar3 == 0) {
                if (param_2 != (uint *)0x0) {
                  *param_2 = 2;
                  piVar20 = piVar19;
                }
              }
              else {
                local_24 = 1;
                if (param_2 != (uint *)0x0) {
                  *param_2 = _DAT_0080e750;
                  piVar20 = piVar19;
                }
              }
            }
          }
        }
      }
      else if (param_2 != (uint *)0x0) {
        *param_2 = 3;
      }
    }
    else if (param_2 != (uint *)0x0) {
      *param_2 = 2;
    }
  }
LAB_0065302a:
  if (local_c != 0) {
    (*(code *)piVar20[2])(local_c);
  }
  if (local_18 != 0) {
    (*(code *)piVar20[3])(local_18);
  }
  if (local_10 != (LPCVOID)0x0) {
    UnmapViewOfFile(local_10);
  }
  if (local_20 != (HANDLE)0x0) {
    CloseHandle(local_20);
  }
  if (local_14 != 0) {
    (*(code *)piVar20[6])(local_14,0);
    (*(code *)*piVar20)(&local_14,s_Blizzard_Storm_008666dc,
                        s_Microsoft_Base_Cryptographic_Pro_008666ec,1,0x10);
  }
  if (piVar20 != (int *)0x0) {
    SMem3_FreeLockedAlways1(piVar20,s_E__build_buildWoW_Storm_Source_S_00866650,0xec7,0);
  }
  if (local_8 != (HMODULE)0x0) {
    FreeLibrary(local_8);
  }
  if (local_24 == 0) {
    SErr_SetCachedError(0x4dc);
  }
  SFile_DecArchiveRef();
  return local_24;
}

