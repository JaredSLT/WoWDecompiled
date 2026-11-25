
void __fastcall Bz2_fallbackQSort3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_340;
  int iStack_338;
  uint local_324 [100];
  int aiStack_194 [101];
  
  local_324[0] = 0;
  local_324[1] = param_3;
  aiStack_194[1] = param_4;
  iVar12 = 1;
  while( true ) {
    if (99 < iVar12) {
      BZ2_bz__AssertH__fail();
    }
    iVar1 = aiStack_194[iVar12];
    uVar2 = local_324[iVar12];
    iVar13 = iVar12 + -1;
    if (9 < (int)(iVar1 - uVar2)) break;
    InsertionSortIndicesByUintKeys(uVar2,iVar1);
LAB_0073dbdd:
    iVar12 = iVar13;
    if (iVar13 < 1) {
      return;
    }
  }
  local_324[0] = local_324[0] * 0x1dc5 + 1 & 0x7fff;
  uVar10 = local_324[0] % 3;
  uVar6 = uVar2;
  iVar11 = iVar1;
  iStack_338 = iVar1;
  uVar8 = uVar2;
  if (uVar10 == 0) {
    iVar14 = *(int *)(param_2 + *(int *)(param_1 + uVar2 * 4) * 4);
  }
  else if (uVar10 == 1) {
    iVar14 = *(int *)(param_2 + *(int *)(param_1 + ((int)(iVar1 + uVar2) >> 1) * 4) * 4);
  }
  else {
    iVar14 = *(int *)(param_2 + *(int *)(param_1 + iVar1 * 4) * 4);
  }
LAB_0073da88:
  while ((int)uVar6 <= iVar11) {
    iVar3 = *(int *)(param_1 + uVar6 * 4);
    iVar4 = *(int *)(param_2 + iVar3 * 4);
    if (iVar4 == iVar14) {
      *(undefined4 *)(param_1 + uVar6 * 4) = *(undefined4 *)(param_1 + uVar8 * 4);
      *(int *)(param_1 + uVar8 * 4) = iVar3;
      uVar6 = uVar6 + 1;
      uVar8 = uVar8 + 1;
    }
    else {
      if (iVar4 != iVar14 && -1 < iVar4 - iVar14) {
        do {
          if (iVar11 < (int)uVar6) goto LAB_0073daef;
          iVar3 = *(int *)(param_1 + iVar11 * 4);
          iVar4 = *(int *)(param_2 + iVar3 * 4);
          if (iVar4 == iVar14) {
            *(undefined4 *)(param_1 + iVar11 * 4) = *(undefined4 *)(param_1 + iStack_338 * 4);
            *(int *)(param_1 + iStack_338 * 4) = iVar3;
            iStack_338 = iStack_338 + -1;
          }
          else if (iVar4 - iVar14 < 0) goto code_r0x0073dadf;
          iVar11 = iVar11 + -1;
        } while( true );
      }
      uVar6 = uVar6 + 1;
    }
  }
LAB_0073daef:
  if ((int)uVar8 <= iStack_338) {
    iVar13 = uVar6 - uVar8;
    iStack_340 = uVar8 - uVar2;
    if (iVar13 <= (int)(uVar8 - uVar2)) {
      iStack_340 = iVar13;
    }
    if (0 < iStack_340) {
      puVar7 = (undefined4 *)(param_1 + uVar2 * 4);
      puVar9 = (undefined4 *)(param_1 + (uVar6 - iStack_340) * 4);
      do {
        uVar5 = *puVar7;
        *puVar7 = *puVar9;
        *puVar9 = uVar5;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
        iStack_340 = iStack_340 + -1;
      } while (iStack_340 != 0);
    }
    iVar14 = iVar1 - iStack_338;
    if (iStack_338 - iVar11 <= iVar1 - iStack_338) {
      iVar14 = iStack_338 - iVar11;
    }
    if (0 < iVar14) {
      puVar9 = (undefined4 *)(param_1 + 4 + (iVar1 - iVar14) * 4);
      puVar7 = (undefined4 *)(param_1 + uVar6 * 4);
      do {
        uVar5 = *puVar7;
        *puVar7 = *puVar9;
        *puVar9 = uVar5;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    iVar13 = (uVar2 - 1) + iVar13;
    uVar6 = (iVar11 - iStack_338) + 1 + iVar1;
    if ((int)(iVar1 - uVar6) < (int)(iVar13 - uVar2)) {
      aiStack_194[iVar12] = iVar13;
      local_324[iVar12 + 1] = uVar6;
      aiStack_194[iVar12 + 1] = iVar1;
    }
    else {
      local_324[iVar12] = uVar6;
      local_324[iVar12 + 1] = uVar2;
      aiStack_194[iVar12 + 1] = iVar13;
    }
    iVar13 = iVar12 + 1;
  }
  goto LAB_0073dbdd;
code_r0x0073dadf:
  uVar5 = *(undefined4 *)(param_1 + uVar6 * 4);
  *(undefined4 *)(param_1 + uVar6 * 4) = *(undefined4 *)(param_1 + iVar11 * 4);
  *(undefined4 *)(param_1 + iVar11 * 4) = uVar5;
  uVar6 = uVar6 + 1;
  iVar11 = iVar11 + -1;
  goto LAB_0073da88;
}

