
undefined4 __fastcall Slot16Array_HeapSortThenValidate(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  uint local_c;
  
  iVar1 = *(int *)(param_1 + 0x30);
  uVar2 = *(uint *)(param_1 + 0x2c);
  bVar4 = true;
  if (uVar2 < 2) {
LAB_0066da46:
    uVar8 = 0;
    if (uVar2 != 0) {
      do {
        cVar6 = Slot16_ZeroFlagThenReadViaInner8(uVar8);
        if (cVar6 == '\0') {
          bVar4 = false;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar2);
      if (!bVar4) {
        return 0;
      }
    }
    cVar6 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if (cVar6 == '\0') {
      return 0;
    }
    return 1;
  }
  local_c = (uVar2 >> 1) + 1;
  local_18 = (int *)(local_c * 0x10 + -0x10 + iVar1);
  local_14 = uVar2 * 0x10 + -0x10 + iVar1;
  local_1c = local_c * 2;
  uVar8 = uVar2;
  local_10 = local_18;
LAB_0066d9a0:
  if (local_c < 2) {
    iVar9 = 4;
    piVar7 = local_10;
    do {
      iVar3 = *piVar7;
      *piVar7 = *(int *)((local_14 - (int)local_10) + (int)piVar7);
      *(int *)((local_14 - (int)local_10) + (int)piVar7) = iVar3;
      piVar7 = piVar7 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar8 = uVar8 - 1;
    if (uVar8 == 1) goto LAB_0066da46;
    local_14 = local_14 + -0x10;
    piVar7 = local_18;
    uVar5 = local_c;
    uVar10 = local_1c;
  }
  else {
    local_c = local_c - 1;
    local_18 = local_18 + -4;
    local_1c = local_1c - 2;
    local_10 = local_10 + -4;
    piVar7 = local_18;
    uVar5 = local_c;
    uVar10 = local_1c;
  }
  for (; uVar10 <= uVar8; uVar10 = uVar10 * 2) {
    uVar10 = uVar5 * 2;
    piVar11 = (int *)(uVar5 * 0x20 + -0x10 + iVar1);
    if ((uVar10 < uVar8) && (*piVar11 - piVar11[4] < 0)) {
      uVar10 = uVar10 + 1;
      piVar11 = piVar11 + 4;
    }
    if (-1 < *piVar7 - *piVar11) break;
    SwapFourDwordsBetweenPtrs();
    piVar7 = piVar11;
    uVar5 = uVar10;
  }
  goto LAB_0066d9a0;
}

