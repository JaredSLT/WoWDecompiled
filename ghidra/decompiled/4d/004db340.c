
void TaxiMap_BuildPathIndex(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  bool bVar13;
  int local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  iVar9 = DAT_00c0d694;
  bVar13 = DAT_00c0d694 != 0;
  DAT_00bb4ab8 = 0;
  DAT_00bb4abc = 0;
  puVar11 = &DAT_00b73a60;
  for (iVar6 = 0x10000; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  DAT_00bb4aa8 = 0;
  if (bVar13) {
    iVar12 = iVar9 * 0x10 + DAT_00c0d690;
    iVar6 = DAT_00c0d6c4;
    do {
      iVar9 = iVar9 + -1;
      iVar12 = iVar12 + -0x10;
      if ((iVar9 < 0) || (iVar8 = iVar12, DAT_00c0d694 <= iVar9)) {
        iVar8 = 0;
      }
      iVar1 = *(int *)(iVar8 + 4);
      if ((iVar1 < 0) || (iVar6 < iVar1)) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = *(int **)(DAT_00c0d6c0 + iVar1 * 4);
      }
      iVar1 = *(int *)(iVar8 + 8);
      if ((iVar1 < 0) || (iVar6 < iVar1)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(DAT_00c0d6c0 + iVar1 * 4);
        iVar6 = DAT_00c0d6c4;
      }
      if ((piVar7 != (int *)0x0) && (piVar3 != (int *)0x0)) {
        *(int *)(&DAT_00b7365c + (*piVar7 * 0x100 + *piVar3) * 4) = iVar8;
      }
    } while (iVar9 != 0);
  }
  iVar9 = DAT_00c0d6a8;
  puVar10 = (uint *)0x0;
  uVar4 = 0xffffffff;
  local_10 = 0;
  if (0 < DAT_00c0d6a8) {
    local_14 = 0;
    do {
      if ((local_14 < 0) || (DAT_00c0d6a8 <= local_10)) {
        local_c = 0;
      }
      else {
        local_c = DAT_00c0d6a4 + local_14;
      }
      uVar2 = *(uint *)(local_c + 4);
      if (uVar2 == uVar4) {
        puVar10[7] = puVar10[7] + 1;
      }
      else {
        if (DAT_00bb4ae8 == 0xffffffff) {
          DAT_00bb4ae8 = 3;
          TaxiPathNodesClient_SetCount(4);
          uVar4 = 0;
          iVar6 = 0;
          do {
            puVar11 = (undefined4 *)(iVar6 + DAT_00bb4ae0);
            if (*(int *)(iVar6 + DAT_00bb4ae0) != 4) {
              TaxiPathNodesClient_UnlinkChain();
              *puVar11 = 4;
              TaxiPathNodesClient_ResetLinks();
            }
            uVar4 = uVar4 + 1;
            iVar6 = iVar6 + 0xc;
          } while (uVar4 <= DAT_00bb4ae8);
        }
        uVar4 = DAT_00bb4ae8 & uVar2;
        if (DAT_00bb4ae8 < 0x1fff) {
          if (DAT_00bb4ad4 < 4) {
            DAT_00bb4ad4 = 0;
          }
          else {
            DAT_00bb4ad4 = DAT_00bb4ad4 - 3;
          }
          uVar5 = *(uint *)(uVar4 * 0xc + 8 + DAT_00bb4ae0);
          if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
            uVar5 = 0;
          }
          while( true ) {
            if (((uVar5 & 1) != 0) || (uVar5 == 0)) goto LAB_004db539;
            DAT_00bb4ad4 = DAT_00bb4ad4 + 1;
            if (0xd < DAT_00bb4ad4) break;
            iVar6 = TaxiPathNodesClient_PtrOrSentinel(uVar5);
            uVar5 = *(uint *)(iVar6 + 4);
          }
          DAT_00bb4ad4 = 0;
          TaxiPathNodesClient_HashResize(DAT_00bb4ae8 * 2 + 2);
          uVar4 = DAT_00bb4ae8 & uVar2;
        }
LAB_004db539:
        puVar10 = (uint *)(**(code **)(DAT_00bb4ac4 + 4))(DAT_00bb4ae0 + uVar4 * 0xc,0,0);
        TaxiPathNodesClient_SpliceNode(puVar10,2,0);
        *(undefined1 *)(puVar10 + 5) = local_5;
        *puVar10 = uVar2;
        puVar10[6] = local_c;
        puVar10[7] = 1;
        uVar4 = *(uint *)(local_c + 4);
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + 0x24;
    } while (local_10 < iVar9);
  }
  return;
}

