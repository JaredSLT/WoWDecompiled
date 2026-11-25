
void __fastcall LimbVec_DivideKnuthOrCopy(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  
  if (*(int *)(param_3 + 4) != *(int *)(param_3 + 0x10)) {
    do {
      piVar4 = (int *)LimbVec_LastDwordPtr();
      if (*piVar4 != 0) break;
      PtrVec_I_SetCountGrowAlign64(*(int *)(param_3 + 4) + -1);
    } while (*(int *)(param_3 + 4) != *(int *)(param_3 + 0x10));
  }
  if (*(int *)(param_4 + 4) != *(int *)(param_4 + 0x10)) {
    do {
      piVar4 = (int *)LimbVec_LastDwordPtr();
      if (*piVar4 != 0) break;
      PtrVec_I_SetCountGrowAlign64(*(int *)(param_4 + 4) + -1);
    } while (*(int *)(param_4 + 4) != *(int *)(param_4 + 0x10));
  }
  uVar5 = *(int *)(param_3 + 4) - *(int *)(param_3 + 0x10);
  uVar6 = *(uint *)(param_4 + 0x10);
  uVar13 = *(int *)(param_4 + 4) - uVar6;
  if (uVar5 < uVar13) {
    LimbVec_AssignCopyDwords(param_3);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    LimbVec_TrimCountToIndex();
    return;
  }
  if (1 < uVar13) {
    iVar3 = *(int *)(param_5 + 0x140);
    iVar1 = param_5 + iVar3 * 0x14;
    iVar2 = param_5 + (iVar3 * 5 + 5) * 4;
    *(int *)(param_5 + 0x140) = iVar3 + 3;
    uVar6 = LimbVec_HighestSetBit();
    iVar7 = 0x1f - (uVar6 & 0x1f);
    LimbVec_ShiftLeftBits(iVar7);
    LimbVec_ShiftLeftBits(iVar7);
    LimbVec_GrowCountToIndex(*(int *)(iVar2 + 0x10) + (uVar13 - 1),1);
    iVar8 = *(int *)(*(int *)(iVar2 + 8) + (*(int *)(iVar2 + 0x10) + (uVar13 - 1)) * 4) + 1;
    iVar9 = uVar5 - uVar13;
    iVar10 = iVar9 + 1;
    PtrVec_I_SetCountGrowAlign64(*(int *)(param_1 + 0x10) + iVar10);
    while (iVar10 != 0) {
      iVar10 = iVar10 + -1;
      iVar9 = iVar9 + -1;
      *(int *)(param_1 + 0x10) = iVar10;
      if (iVar10 != 0) {
        LimbVec_GrowCountToIndex(iVar9,1);
      }
      *(int *)(iVar1 + 0x10) = iVar10;
      if (iVar10 != 0) {
        LimbVec_GrowCountToIndex(iVar9,1);
      }
      iVar12 = *(int *)(iVar1 + 0x10) + uVar13;
      if (iVar8 == 0) {
        LimbVec_GrowCountToIndex(iVar12,1);
        LimbVec_GrowCountToIndex(*(undefined4 *)(param_1 + 0x10),1);
        *(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 4) =
             *(undefined4 *)(*(int *)(iVar1 + 8) + (*(int *)(iVar1 + 0x10) + uVar13) * 4);
      }
      else {
        LimbVec_GrowCountToIndex(iVar12,1);
        LimbVec_GrowCountToIndex(*(int *)(iVar1 + 0x10) + (uVar13 - 1),1);
        LimbVec_GrowCountToIndex(*(undefined4 *)(param_1 + 0x10),1);
        lVar14 = __allmul(*(undefined4 *)
                           (*(int *)(iVar1 + 8) + (*(int *)(iVar1 + 0x10) + uVar13) * 4),0,0,1);
        uVar11 = __aulldiv(lVar14 + (ulonglong)
                                    *(uint *)(*(int *)(iVar1 + 8) +
                                             ((uVar13 - 1) + *(int *)(iVar1 + 0x10)) * 4),iVar8,0);
        *(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 4) = uVar11;
      }
      LimbVec_GrowCountToIndex(*(undefined4 *)(param_1 + 0x10),1);
      if (*(int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 4) != 0) {
        LimbVec_GrowCountToIndex(*(int *)(param_1 + 0x10),1);
        LimbVec_MulU64Carry(*(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 4),0);
        LimbVec_SubWithBorrow(param_5 + (iVar3 * 5 + 10) * 4);
      }
      while ((LimbVec_GrowCountToIndex(*(int *)(iVar1 + 0x10) + uVar13,1),
             *(int *)(*(int *)(iVar1 + 8) + (*(int *)(iVar1 + 0x10) + uVar13) * 4) != 0 ||
             (iVar12 = LimbVec_CompareFromIndex(), -1 < iVar12))) {
        LimbVec_GrowCountToIndex(*(undefined4 *)(param_1 + 0x10),1);
        piVar4 = (int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 4);
        *piVar4 = *piVar4 + 1;
        LimbVec_SubWithBorrow(iVar2);
      }
    }
    LimbVec_ShiftRightBits(iVar7);
    LimbVec_TrimHighZerosToBase();
    *(int *)(param_5 + 0x140) = *(int *)(param_5 + 0x140) + -3;
    return;
  }
  if (uVar6 < *(uint *)(param_4 + 4)) {
    param_4 = *(undefined4 *)(*(int *)(param_4 + 8) + uVar6 * 4);
  }
  else {
    param_4 = 0;
  }
  LimbVec_GrowCountToIndex(*(undefined4 *)(param_2 + 0x10),1);
  LimbVec_DivU64StoreRem(param_3,param_4,0);
  PtrVec_I_SetCountGrowAlign64(*(int *)(param_2 + 0x10) + 1);
  return;
}

