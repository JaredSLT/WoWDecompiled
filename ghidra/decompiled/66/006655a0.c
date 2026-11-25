
void __fastcall LimbVec_SquareLimbs(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 local_20;
  uint local_c;
  uint local_8;
  
  iVar10 = param_1;
  if (param_1 == param_2) {
    iVar10 = *(int *)(param_3 + 0x140);
    *(int *)(param_3 + 0x140) = iVar10 + 1;
    iVar10 = param_3 + iVar10 * 0x14;
  }
  PtrVec_I_SetCountGrowAlign64(*(undefined4 *)(iVar10 + 0x10));
  local_8 = 0;
  if (*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 4)) {
    lVar4 = 0;
    local_c = 0;
    while( true ) {
      do {
        uVar5 = local_8 + *(int *)(param_2 + 0x10);
        if (uVar5 < *(uint *)(param_2 + 4)) {
          uVar5 = *(uint *)(*(int *)(param_2 + 8) + uVar5 * 4);
        }
        else {
          uVar5 = 0;
        }
        uVar6 = local_c + *(int *)(param_2 + 0x10);
        if (uVar6 < *(uint *)(param_2 + 4)) {
          uVar6 = *(uint *)(*(int *)(param_2 + 8) + uVar6 * 4);
        }
        else {
          uVar6 = 0;
        }
        iVar9 = local_c + local_8;
        LimbVec_GrowCountToIndex(*(int *)(iVar10 + 0x10) + iVar9,1);
        iVar1 = *(int *)(iVar10 + 0x10) + iVar9;
        uVar2 = *(uint *)(*(int *)(iVar10 + 8) + iVar1 * 4);
        if (local_c < local_8) {
          lVar4 = (ulonglong)uVar6 * (ulonglong)uVar5 + lVar4;
        }
        local_20 = (undefined4)lVar4;
        LimbVec_GrowCountToIndex(iVar1,1);
        iVar1 = *(int *)(iVar10 + 0x10);
        iVar3 = *(int *)(iVar10 + 8);
        uVar7 = U64_AddMulHiFlag((ulonglong)uVar6 * (ulonglong)uVar5 + (ulonglong)uVar2);
        *(undefined4 *)(iVar3 + (iVar1 + iVar9) * 4) = uVar7;
        local_c = local_c + 1;
      } while (local_c <= local_8);
      uVar5 = *(int *)(iVar10 + 0x10) + local_8 + local_c;
      if (*(uint *)(iVar10 + 4) <= uVar5) {
        PtrVec_I_GrowCapByAlign((uVar5 - *(uint *)(iVar10 + 4)) + 1,1);
        puVar8 = (undefined4 *)(*(int *)(iVar10 + 8) + *(int *)(iVar10 + 4) * 4);
        for (uVar6 = (uVar5 - *(int *)(iVar10 + 4)) * 4 + 4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar8 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        *(uint *)(iVar10 + 4) = uVar5 + 1;
      }
      *(undefined4 *)(*(int *)(iVar10 + 8) + (*(int *)(iVar10 + 0x10) + local_8 + local_c) * 4) =
           local_20;
      local_8 = local_8 + 1;
      if (*(uint *)(param_2 + 4) <= *(int *)(param_2 + 0x10) + local_8) break;
      lVar4 = 0;
      local_c = 0;
    }
  }
  if (param_1 != iVar10) {
    uVar5 = *(uint *)(iVar10 + 4);
    iVar9 = *(int *)(iVar10 + 8);
    LimbVec_SetCapReallocDwords(uVar5);
    uVar6 = 0;
    if (uVar5 != 0) {
      do {
        puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + uVar6 * 4);
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *(undefined4 *)(uVar6 * 4 + iVar9);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    *(uint *)(param_1 + 4) = uVar5;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
    *(int *)(param_3 + 0x140) = *(int *)(param_3 + 0x140) + -1;
  }
  return;
}

