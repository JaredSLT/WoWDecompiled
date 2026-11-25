
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

undefined4 CharacterComponent_Init(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Common_Com_00838bf8,0xd1,0);
  if (puVar3 == (undefined4 *)0x0) {
    DAT_00b42720 = (undefined4 *)0x0;
  }
  else {
    uVar4 = CObjectHeapList_AppendNamedSlot(s_CCharacterComponent_00838be4);
    *puVar3 = uVar4;
    *(undefined1 *)(puVar3 + 1) = 0;
    DAT_00b42720 = puVar3;
  }
  RetOnly_68();
  uVar7 = 0xffffffff;
  pcVar13 = &DAT_00b42510;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  DAT_00b422f0 = ~uVar7 + 0xb4250f;
  uVar7 = 0xffffffff;
  pcVar13 = &DAT_00b42618;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  DAT_00b42508 = ~uVar7 + 0xb42617;
  DAT_00b422f4 = CharComponent_CompositeSlot0_Field228;
  DAT_00b422f8 = CharComponent_CompositeSlot1_Field268;
  _DAT_00b422fc = CharComponent_CompositeSlot2_Field2a8;
  _DAT_00b42314 = CharComponent_CompositeSlot8_Fields1ac_1cc_1f0;
  _DAT_00b42318 = CharComponent_CompositeSlot9_Fields1a8_1c8_1ec;
  _DAT_00b42300 = CharComponent_CompositeSlot3_Field2e8_Fallback20c;
  _DAT_00b42304 = CharComponent_CompositeSlot4_Field328;
  _DAT_00b42308 = CharComponent_CompositeSlot5_Field368_Fallback208;
  _DAT_00b4230c = CharComponent_CompositeSlot6_Field3a8;
  _DAT_00b42310 = CharComponent_CompositeSlot7_Field3e8;
  DAT_00b42424 = CharComponent_ApplyCacheSlot0Flag1;
  DAT_00b42428 = CharComponent_ApplyCacheSlot1Flag2;
  _DAT_00b4242c = CharComponent_ApplyCacheSlot2Flag4;
  _DAT_00b42444 = RetPop12_2;
  _DAT_00b42448 = RetPop12_3;
  _DAT_00b42430 = CharComponent_ApplyCacheSlot3Flag8;
  _DAT_00b42434 = CharComponent_ApplyCacheSlot4Flag10;
  _DAT_00b42438 = CharComponent_ApplyCacheSlot5Flag20;
  _DAT_00b4243c = CharComponent_ApplyCacheSlot6Flag40;
  _DAT_00b42440 = CharComponent_ApplyCacheSlot7Flag80;
  DAT_00b422d8 = CMipBitsCache_Take(0x100);
  Zero_b4271c_ThenClear_b42764();
  iVar12 = DAT_00c0dee4 * 2;
  iVar9 = iVar12 + 2;
  iVar5 = SMem3_AllocThenZeroIfFlag8(iVar9 * 0x28,s_new___00838bdc,0xffffffff,0);
  if (iVar5 == 0) {
    DAT_00b4231c = 0;
    iVar5 = DAT_00b4231c;
  }
  else {
    iVar11 = iVar9;
    iVar10 = iVar5;
    if (-1 < iVar12 + 1) {
      do {
        CharacterComponent_CallFnN(iVar10,8,5,Zero_TwoDwords_lf2_070);
        iVar11 = iVar11 + -1;
        iVar10 = iVar10 + 0x28;
      } while (iVar11 != 0);
    }
  }
  DAT_00b4231c = iVar5;
  iVar12 = 1;
  local_8 = 1;
  local_c = 0;
  uVar7 = (DAT_00c0df68 < 1) - 1 & DAT_00c0df64;
  iVar5 = *(int *)(uVar7 + 4);
  iVar11 = *(int *)(uVar7 + 8);
  iVar10 = *(int *)(uVar7 + 0xc);
  DAT_00b4250c = iVar9;
  if (0 < DAT_00c0df68) {
    local_14 = 0;
    local_18 = *(int *)(uVar7 + 0x10);
    do {
      if ((local_14 < 0) || (DAT_00c0df68 <= local_c)) {
        iVar14 = 0;
      }
      else {
        iVar14 = DAT_00c0df64 + local_14;
      }
      if (((iVar5 != *(int *)(iVar14 + 4)) || (iVar11 != *(int *)(iVar14 + 8))) ||
         (iVar8 = iVar12, iVar10 != *(int *)(iVar14 + 0xc))) {
        iVar5 = (iVar10 + (iVar11 + iVar5 * 2) * 5) * 8;
        *(int *)(iVar5 + DAT_00b4231c) = local_8;
        if (0 < *(int *)(iVar5 + DAT_00b4231c)) {
          iVar11 = SMem3_AllocThenZeroIfFlag8((iVar12 * 3 + 3) * 4,s_new___00838bdc,0xffffffff,0);
          if (iVar11 == 0) {
            iVar11 = 0;
          }
          else if (-1 < iVar12) {
            puVar3 = (undefined4 *)(iVar11 + 8);
            iVar12 = iVar12 + 1;
            do {
              puVar3[-2] = 0;
              puVar3[-1] = 0;
              *puVar3 = 0;
              puVar3 = puVar3 + 3;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
          *(int *)(iVar5 + 4 + DAT_00b4231c) = iVar11;
        }
        local_18 = *(int *)(iVar14 + 0x10);
        local_8 = 1;
        iVar8 = 1;
      }
      iVar2 = *(int *)(iVar14 + 0x10);
      if (local_18 != iVar2) {
        local_8 = local_8 + 1;
      }
      iVar5 = iVar8;
      if (iVar8 <= iVar2) {
        iVar5 = iVar2;
      }
      iVar12 = local_8;
      if ((local_8 <= iVar5) && (iVar12 = iVar8, iVar8 <= iVar2)) {
        iVar12 = iVar2;
      }
      if (local_8 <= local_18) {
        return 0;
      }
      iVar5 = *(int *)(iVar14 + 4);
      iVar11 = *(int *)(iVar14 + 8);
      iVar10 = *(int *)(iVar14 + 0xc);
      local_14 = local_14 + 0x28;
      local_c = local_c + 1;
      local_18 = iVar2;
    } while (local_c < DAT_00c0df68);
  }
  iVar5 = (iVar10 + (iVar11 + iVar5 * 2) * 5) * 8;
  *(int *)(iVar5 + DAT_00b4231c) = local_8;
  if (0 < *(int *)(iVar5 + DAT_00b4231c)) {
    iVar11 = SMem3_AllocThenZeroIfFlag8((iVar12 * 3 + 3) * 4,s_new___00838bdc,0xffffffff,0);
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else if (-1 < iVar12) {
      puVar3 = (undefined4 *)(iVar11 + 8);
      iVar12 = iVar12 + 1;
      do {
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    *(int *)(iVar5 + 4 + DAT_00b4231c) = iVar11;
  }
  iVar5 = 0;
  iVar14 = 0;
  iVar11 = 0;
  iVar10 = 0;
  iVar12 = 1;
  local_14 = 0;
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  if (0 < DAT_00c0df68) {
    local_18 = 0;
    do {
      if ((local_18 < 0) || (DAT_00c0df68 <= local_c)) {
        iVar8 = 0;
      }
      else {
        iVar8 = DAT_00c0df64 + local_18;
      }
      if ((((iVar12 != *(int *)(iVar8 + 4)) || (iVar5 != *(int *)(iVar8 + 8))) ||
          (iVar11 != *(int *)(iVar8 + 0xc))) || (iVar10 != *(int *)(iVar8 + 0x10))) {
        iVar12 = (iVar11 + (iVar5 + iVar12 * 2) * 5) * 8;
        if (0 < *(int *)(iVar12 + DAT_00b4231c)) {
          iVar10 = iVar10 * 0xc;
          *(int *)(*(int *)(iVar12 + 4 + DAT_00b4231c) + 4 + iVar10) = local_14;
          *(int *)(iVar10 + *(int *)(iVar12 + 4 + DAT_00b4231c)) = local_8;
          if (0 < *(int *)(iVar10 + *(int *)(iVar12 + 4 + DAT_00b4231c))) {
            puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(local_10 * 4 + 4,s_new___00838bdc,0xffffffff,0);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else if (-1 < local_10) {
              puVar15 = puVar3;
              for (local_10 = local_10 + 1; local_10 != 0; local_10 = local_10 + -1) {
                *puVar15 = 0;
                puVar15 = puVar15 + 1;
              }
            }
            *(undefined4 **)(*(int *)(iVar12 + 4 + DAT_00b4231c) + 8 + iVar10) = puVar3;
          }
        }
        local_14 = 0;
        local_8 = 0;
        local_10 = 0;
      }
      if ((*(byte *)(iVar8 + 0x24) & 1) == 0) {
        local_14 = local_14 + 1;
      }
      iVar12 = *(int *)(iVar8 + 0x14);
      iVar14 = local_8 + 1;
      iVar5 = local_10;
      if (local_10 <= iVar12) {
        iVar5 = iVar12;
      }
      iVar11 = iVar14;
      if ((iVar14 <= iVar5) && (iVar11 = local_10, local_10 <= iVar12)) {
        iVar11 = iVar12;
      }
      local_10 = iVar11;
      iVar12 = *(int *)(iVar8 + 4);
      iVar5 = *(int *)(iVar8 + 8);
      iVar11 = *(int *)(iVar8 + 0xc);
      iVar10 = *(int *)(iVar8 + 0x10);
      local_18 = local_18 + 0x28;
      local_c = local_c + 1;
      local_8 = iVar14;
    } while (local_c < DAT_00c0df68);
  }
  iVar12 = (iVar11 + (iVar5 + iVar12 * 2) * 5) * 8;
  if (0 < *(int *)(iVar12 + DAT_00b4231c)) {
    iVar10 = iVar10 * 0xc;
    *(int *)(*(int *)(iVar12 + 4 + DAT_00b4231c) + 4 + iVar10) = local_14;
    *(int *)(iVar10 + *(int *)(iVar12 + 4 + DAT_00b4231c)) = iVar14;
    if (0 < *(int *)(iVar10 + *(int *)(iVar12 + 4 + DAT_00b4231c))) {
      puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(local_10 * 4 + 4,s_new___00838bdc,0xffffffff,0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else if (-1 < local_10) {
        puVar15 = puVar3;
        for (local_10 = local_10 + 1; local_10 != 0; local_10 = local_10 + -1) {
          *puVar15 = 0;
          puVar15 = puVar15 + 1;
        }
      }
      *(undefined4 **)(*(int *)(iVar12 + 4 + DAT_00b4231c) + 8 + iVar10) = puVar3;
    }
  }
  local_c = 0;
  if (0 < DAT_00c0df68) {
    iVar12 = 0;
    do {
      if ((iVar12 < 0) || (DAT_00c0df68 <= local_c)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(DAT_00c0df64 + iVar12);
      }
      iVar5 = 0;
      if ((*(byte *)(puVar3 + 9) & 1) == 0) {
        iVar5 = puVar3[5];
      }
      else {
        piVar6 = (int *)(DAT_00b4231c + ((puVar3[2] + puVar3[1] * 2) * 5 + puVar3[3]) * 8);
        if (0 < *piVar6) {
          iVar5 = *(int *)(piVar6[1] + 4 + puVar3[4] * 0xc) + puVar3[5];
        }
      }
      iVar10 = (puVar3[2] + puVar3[1] * 2) * 5 + puVar3[3];
      iVar11 = *(int *)(DAT_00b4231c + iVar10 * 8);
      if ((0 < iVar11) && ((int)puVar3[4] < iVar11)) {
        piVar6 = (int *)(*(int *)(DAT_00b4231c + iVar10 * 8 + 4) + puVar3[4] * 0xc);
        iVar11 = *piVar6;
        if ((0 < iVar11) && (iVar5 < iVar11)) {
          *(undefined4 *)(piVar6[2] + iVar5 * 4) = *puVar3;
        }
      }
      local_c = local_c + 1;
      iVar12 = iVar12 + 0x28;
    } while (local_c < DAT_00c0df68);
  }
  DAT_00b4244c = SMem3_AllocThenZeroIfFlag8(iVar9 * 4,s_E__build_buildWoW_WoW_Common_Com_00838bf8,0x175,8);
  iVar9 = 0;
  if (0 < DAT_00c0df2c) {
    iVar12 = 0;
    do {
      if ((iVar12 < 0) || (DAT_00c0df2c <= iVar9)) {
        return 0;
      }
      piVar6 = (int *)(DAT_00c0df28 + iVar12);
      if (piVar6 == (int *)0x0) {
        return 0;
      }
      piVar6 = (int *)(DAT_00b4244c + (piVar6[1] + *piVar6 * 2) * 4);
      *piVar6 = *piVar6 + 1;
      iVar9 = iVar9 + 1;
      iVar12 = iVar12 + 0x28;
    } while (iVar9 < DAT_00c0df2c);
  }
  return 1;
}

