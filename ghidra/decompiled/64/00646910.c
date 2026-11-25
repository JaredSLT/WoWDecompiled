
void __fastcall SFile2_IndexDirectory(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 local_138 [266];
  uint local_2e;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_10 = param_1;
  iVar2 = SStr_Len(param_1);
  SStr_CopyCapped(local_138,param_1,0x104);
  if (local_138[iVar2 + -1] != '\\') {
    local_138[iVar2] = 0x5c;
    local_138[iVar2 + 1] = 0;
    iVar2 = iVar2 + 1;
  }
  puVar1 = local_138 + iVar2;
  SStr_CopyCapped(puVar1,param_2,0x104 - iVar2);
  iVar2 = SStr_Len(local_138);
  if (local_138[iVar2 + -1] != '\\') {
    local_138[iVar2] = 0x5c;
    local_138[iVar2 + 1] = 0;
    iVar2 = iVar2 + 1;
  }
  local_8 = iVar2;
  iVar3 = SDir_FindFirstOrNextName(param_3);
  do {
    if (iVar3 == 0) {
      return;
    }
    iVar4 = SStr_CmpN(iVar3,&DAT_008003d4,0x7fffffff);
    if ((iVar4 != 0) && (iVar4 = SStr_CmpN(iVar3,&DAT_00833188,0x7fffffff), iVar4 != 0)) {
      SStr_CopyCapped(local_138 + iVar2,iVar3,0x104 - iVar2);
      iVar2 = SDir_StatPreferWideOrAnsi();
      if (iVar2 == 0) {
        if ((local_2e & 0x4000) == 0) {
          if ((char)(local_2e >> 8) < '\0') {
            puVar6 = (undefined1 *)SStr_ChrR_KeepLast();
            local_c = SStr_Dup(local_138,s_E__build_buildWoW_Storm_Source_S_00865b94,0x181);
            if (puVar6 == (undefined1 *)0x0) {
LAB_00646cb4:
              if (DAT_00c521f0 != 0xffffffff) {
                uVar7 = SStr_JenkinsHashNorm(puVar1);
                puVar9 = *(uint **)(DAT_00c521e8 + 8 + (uVar7 & DAT_00c521f0) * 0xc);
                if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
                  puVar9 = (uint *)0x0;
                }
                while ((((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0))) {
                  if ((*puVar9 == uVar7) &&
                     (iVar2 = SStr_CmpNI(puVar9[5],puVar1,0x7fffffff), iVar2 == 0)) {
                    SMem3_FreeLockedAlways1(local_c,s_E__build_buildWoW_Storm_Source_S_00865b94,0x19e,0);
                    goto LAB_00646d6b;
                  }
                  iVar2 = TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(puVar9);
                  puVar9 = *(uint **)(iVar2 + 4);
                }
              }
              uVar5 = SStr_JenkinsHashNorm(puVar1);
              iVar2 = StplH_chain13_insert(uVar5,puVar1,0,0);
              *(undefined4 *)(iVar2 + 0x1c) = 0;
              *(uint *)(iVar2 + 0x18) = local_c;
            }
            else {
              iVar2 = SStr_CmpNI(puVar6,&DAT_0084cb44,0x7fffffff);
              if (iVar2 == 0) {
                *puVar6 = 0;
                if (DAT_00c521f0 != 0xffffffff) {
                  uVar7 = SStr_JenkinsHashNorm(puVar1);
                  puVar9 = *(uint **)(DAT_00c521e8 + 8 + (DAT_00c521f0 & uVar7) * 0xc);
                  if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
                    puVar9 = (uint *)0x0;
                  }
                  while ((((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0))) {
                    if ((*puVar9 == uVar7) &&
                       (iVar2 = SStr_CmpNI(puVar9[5],puVar1,0x7fffffff), iVar2 == 0))
                    goto LAB_00646cb4;
                    iVar2 = TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(puVar9);
                    puVar9 = *(uint **)(iVar2 + 4);
                  }
                }
                uVar7 = SStr_JenkinsHashNorm(puVar1);
                if (DAT_00c521f0 == 0xffffffff) {
                  StplH_ForceFourBuckets();
                }
                uVar10 = uVar7 & DAT_00c521f0;
                iVar2 = FILEMAP_RehashIfChainLong(uVar10);
                if (iVar2 != 0) {
                  uVar10 = uVar7 & DAT_00c521f0;
                }
                puVar9 = (uint *)(**(code **)(DAT_00c521cc + 4))(DAT_00c521e8 + uVar10 * 0xc,0,0);
                FILEMAP_UnlinkThenInsert(puVar9,2,0);
                *puVar9 = uVar7;
                StringPtr_assign(puVar1);
                puVar9[7] = 1;
                puVar9[6] = local_c;
              }
              else {
                iVar2 = SStr_CmpNI(puVar6,&DAT_00865b8c,0x7fffffff);
                if (iVar2 != 0) goto LAB_00646cb4;
                *puVar6 = 0;
                if (DAT_00c521f0 != 0xffffffff) {
                  uVar7 = SStr_JenkinsHashNorm(puVar1);
                  puVar9 = *(uint **)(DAT_00c521e8 + 8 + (uVar7 & DAT_00c521f0) * 0xc);
                  if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
                    puVar9 = (uint *)0x0;
                  }
                  while ((((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0))) {
                    if ((*puVar9 == uVar7) &&
                       (iVar2 = SStr_CmpNI(puVar9[5],puVar1,0x7fffffff), iVar2 == 0))
                    goto LAB_00646cb4;
                    iVar2 = TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(puVar9);
                    puVar9 = *(uint **)(iVar2 + 4);
                  }
                }
                uVar5 = SStr_JenkinsHashNorm(puVar1);
                puVar8 = (undefined4 *)FILEMAP_InsertAndMaybeRehash(uVar5,0,0);
                *puVar8 = uVar5;
                puVar6 = (undefined1 *)puVar8[5];
                if (puVar6 != puVar1) {
                  if (puVar6 != (undefined1 *)0x0) {
                    SMem3_FreeLockedAlways1(puVar6,s____h_stpl_h_00865b80,0x8c2,0);
                  }
                  uVar5 = SStr_Dup(puVar1,s____h_stpl_h_00865b80,0x8c3);
                  puVar8[5] = uVar5;
                }
                puVar8[7] = 2;
                puVar8[6] = local_c;
              }
            }
          }
        }
        else {
          if (DAT_00c520c8 != '\0') {
            uVar5 = SStr_Len(puVar1);
            iVar2 = SStr_CmpN(puVar1,&DAT_00c520c8,uVar5);
            if (iVar2 == 0) goto LAB_00646d6b;
          }
          iVar2 = SDir_AllocSearchPattern(local_138);
          if (iVar2 != 0) {
            SFile2_IndexDirectory(iVar2);
            StormFindData_FindCloseFree(iVar2);
          }
        }
      }
    }
LAB_00646d6b:
    iVar3 = SDir_FindFirstOrNextName(param_3);
    iVar2 = local_8;
  } while( true );
}

