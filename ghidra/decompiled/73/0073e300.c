
void __fastcall
Bz2_mainQSort3(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *local_4f4;
  int local_4ec;
  int local_4e0;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c4;
  int local_4b4 [100];
  int aiStack_324 [100];
  int aiStack_194 [101];
  
  aiStack_324[1] = param_5;
  local_4b4[1] = param_6;
  aiStack_194[1] = param_7;
  iVar13 = 1;
  while( true ) {
    if (99 < iVar13) {
      BZ2_bz__AssertH__fail();
    }
    iVar11 = local_4b4[iVar13];
    iVar10 = aiStack_324[iVar13];
    iVar1 = aiStack_194[iVar13];
    iVar14 = iVar13 + -1;
    if ((0x13 < iVar11 - iVar10) && (iVar1 < 0xf)) break;
    ShellSortDwords_GapDAT_00875d08(param_3,param_4,iVar10,iVar11,iVar1,param_8);
    if (*param_8 < 0) {
      return;
    }
LAB_0073e68a:
    iVar13 = iVar14;
    if (iVar14 < 1) {
      return;
    }
  }
  bVar3 = MedianOfThreeBytes(*(undefined1 *)
                        (*(int *)(param_1 + (iVar10 + iVar11 >> 1) * 4) + iVar1 + param_2));
  iVar11 = aiStack_324[iVar13];
  uVar4 = (uint)bVar3;
  iVar14 = local_4b4[iVar13];
  local_4f4 = (undefined4 *)iVar11;
  local_4e0 = iVar14;
LAB_0073e3c0:
  while (iVar11 <= iVar14) {
    iVar6 = *(int *)(param_1 + iVar11 * 4);
    uVar5 = (uint)*(byte *)(iVar6 + iVar1 + param_2);
    if (uVar5 == uVar4) {
      *(undefined4 *)(param_1 + iVar11 * 4) = *(undefined4 *)(param_1 + (int)local_4f4 * 4);
      *(int *)(param_1 + (int)local_4f4 * 4) = iVar6;
      local_4f4 = (undefined4 *)((int)local_4f4 + 1);
      iVar11 = iVar11 + 1;
    }
    else {
      if (uVar5 != uVar4 && -1 < (int)(uVar5 - uVar4)) {
        do {
          if (iVar14 < iVar11) goto LAB_0073e44a;
          iVar6 = *(int *)(param_1 + iVar14 * 4);
          uVar5 = (uint)*(byte *)(iVar6 + iVar1 + param_2);
          if (uVar5 == uVar4) {
            *(undefined4 *)(param_1 + iVar14 * 4) = *(undefined4 *)(param_1 + local_4e0 * 4);
            *(int *)(param_1 + local_4e0 * 4) = iVar6;
            local_4e0 = local_4e0 + -1;
          }
          else if ((int)(uVar5 - uVar4) < 0) goto code_r0x0073e437;
          iVar14 = iVar14 + -1;
        } while( true );
      }
      iVar11 = iVar11 + 1;
    }
  }
LAB_0073e44a:
  if (local_4e0 < (int)local_4f4) {
    aiStack_194[iVar13] = iVar1 + 1;
    iVar14 = iVar13;
  }
  else {
    iVar6 = iVar11 - (int)local_4f4;
    local_4ec = iVar6;
    if ((int)local_4f4 - aiStack_324[iVar13] < iVar6) {
      local_4ec = (int)local_4f4 - aiStack_324[iVar13];
    }
    if (0 < local_4ec) {
      puVar7 = (undefined4 *)(param_1 + (iVar11 - local_4ec) * 4);
      local_4f4 = (undefined4 *)(param_1 + iVar10 * 4);
      do {
        uVar2 = *local_4f4;
        *local_4f4 = *puVar7;
        *puVar7 = uVar2;
        local_4f4 = local_4f4 + 1;
        puVar7 = puVar7 + 1;
        local_4ec = local_4ec + -1;
      } while (local_4ec != 0);
    }
    local_4ec = local_4e0 - iVar14;
    if (local_4b4[iVar13] - local_4e0 < local_4e0 - iVar14) {
      local_4ec = local_4b4[iVar13] - local_4e0;
    }
    if (0 < local_4ec) {
      puVar7 = (undefined4 *)(param_1 + iVar11 * 4);
      puVar8 = (undefined4 *)(param_1 + 4 + (local_4b4[iVar13] - local_4ec) * 4);
      do {
        uVar2 = *puVar7;
        *puVar7 = *puVar8;
        *puVar8 = uVar2;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
        local_4ec = local_4ec + -1;
      } while (local_4ec != 0);
    }
    iVar12 = aiStack_324[iVar13];
    iVar9 = local_4b4[iVar13];
    local_4cc = iVar6 + -1 + iVar12;
    iVar10 = (iVar14 - local_4e0) + 1 + iVar9;
    iVar11 = local_4cc + 1;
    local_4b4[0] = iVar11;
    local_4c4 = iVar10 + -1;
    iVar14 = iVar10;
    if (local_4cc - iVar12 < iVar9 - iVar10) {
      iVar14 = iVar12;
      iVar9 = local_4cc;
      iVar12 = iVar10;
      local_4cc = local_4b4[iVar13];
    }
    iVar10 = iVar9;
    local_4d4 = iVar1;
    local_4d0 = iVar1 + 1;
    if (iVar9 - iVar14 < local_4c4 - iVar11) {
      local_4b4[0] = iVar14;
      iVar14 = iVar11;
      iVar10 = local_4c4;
      local_4d4 = iVar1 + 1;
      local_4d0 = iVar1;
      local_4c4 = iVar9;
    }
    iVar11 = iVar14;
    iVar6 = iVar10;
    local_4d8 = iVar1;
    if (local_4cc - iVar12 < iVar10 - iVar14) {
      local_4d8 = local_4d4;
      iVar11 = iVar12;
      iVar6 = local_4cc;
      iVar12 = iVar14;
      local_4cc = iVar10;
      local_4d4 = iVar1;
    }
    aiStack_324[iVar13] = iVar12;
    local_4b4[iVar13] = local_4cc;
    aiStack_194[iVar13] = local_4d8;
    aiStack_324[iVar13 + 1] = iVar11;
    local_4b4[iVar13 + 1] = iVar6;
    aiStack_194[iVar13 + 1] = local_4d4;
    aiStack_324[iVar13 + 2] = local_4b4[0];
    local_4b4[iVar13 + 2] = local_4c4;
    aiStack_194[iVar13 + 2] = local_4d0;
    iVar14 = iVar13 + 2;
  }
  goto LAB_0073e68a;
code_r0x0073e437:
  uVar2 = *(undefined4 *)(param_1 + iVar11 * 4);
  *(undefined4 *)(param_1 + iVar11 * 4) = *(undefined4 *)(param_1 + iVar14 * 4);
  *(undefined4 *)(param_1 + iVar14 * 4) = uVar2;
  iVar11 = iVar11 + 1;
  iVar14 = iVar14 + -1;
  goto LAB_0073e3c0;
}

