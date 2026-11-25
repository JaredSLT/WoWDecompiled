
void __fastcall LimbVec_ScratchConstDivPrep(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint local_10;
  
  iVar2 = *(int *)(param_4 + 0x140);
  iVar1 = param_4 + iVar2 * 0x14;
  *(int *)(param_4 + 0x140) = iVar2 + 2;
  if ((param_1 == param_2) || (iVar7 = param_1, param_1 == param_3)) {
    *(int *)(param_4 + 0x140) = iVar2 + 3;
    iVar7 = param_4 + (iVar2 + 2) * 0x14;
  }
  iVar6 = param_3;
  if (param_3 == param_2) {
    iVar6 = param_4 + *(int *)(param_4 + 0x140) * 0x14;
    *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + 1;
  }
  iVar4 = *(int *)(iVar6 + 4);
  if (iVar4 != *(int *)(iVar6 + 0x10)) {
    do {
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*(int *)(iVar6 + 8) + -4 + iVar4 * 4);
      }
      if (*piVar5 != 0) break;
      PtrVec_I_SetCountGrowAlign64(iVar4 + -1);
      iVar4 = *(int *)(iVar6 + 4);
    } while (iVar4 != *(int *)(iVar6 + 0x10));
  }
  iVar4 = *(int *)(iVar6 + 0x10);
  iVar3 = *(int *)(iVar6 + 4);
  PtrVec_I_SetCountGrowAlign64(iVar4 + 2);
  if ((uint)(iVar3 - iVar4) < 2) {
    local_10 = 0;
    do {
      LimbVec_GrowCountToIndex(*(undefined4 *)(iVar6 + 0x10),1);
      *(undefined *)(local_10 + *(int *)(iVar6 + 0x10) * 4 + *(int *)(iVar6 + 8)) =
           (&DAT_0080fd48)[local_10];
      local_10 = local_10 + 1;
    } while (local_10 < 8);
  }
  PtrVec_I_SetCountGrowAlign64(*(int *)(iVar1 + 0x10) + 2);
  local_10 = 0;
  do {
    LimbVec_GrowCountToIndex(*(undefined4 *)(iVar1 + 0x10),1);
    *(undefined *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x10) * 4 + local_10) =
         (&DAT_0080fd50)[local_10];
    local_10 = local_10 + 1;
  } while (local_10 < 8);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != *(int *)(param_2 + 0x10)) {
    do {
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*(int *)(param_2 + 8) + -4 + iVar4 * 4);
      }
      if (*piVar5 != 0) break;
      PtrVec_I_SetCountGrowAlign64(iVar4 + -1);
      iVar4 = *(int *)(param_2 + 4);
    } while (iVar4 != *(int *)(param_2 + 0x10));
  }
  PtrVec_I_SetCountGrowAlign64(*(undefined4 *)(iVar7 + 0x10));
  local_10 = 0;
  if ((*(int *)(param_2 + 4) - *(int *)(param_2 + 0x10) & 0x7ffffffU) != 0) {
    do {
      LimbVec_MulLimbs(iVar1,param_4);
      LimbVec_ShiftRightBits(0x10);
      LimbVec_AddWithCarry(iVar6);
      PtrVec_I_SetCountGrowAlign64(*(int *)(iVar6 + 0x10) + 2);
      LimbVec_ShiftLeftBits(0x20);
      LimbVec_AddWithCarry(iVar6);
      LimbVec_ShiftRightBits(0x20);
      LimbVec_AddWithCarry(param_4 + (iVar2 * 5 + 5) * 4);
      local_10 = local_10 + 1;
    } while (local_10 < (*(int *)(param_2 + 4) - *(int *)(param_2 + 0x10)) * 0x20 + 0x1fU >> 5);
  }
  LimbVec_DivideKnuthOrCopy(iVar7,param_2,param_4);
  if (param_3 != iVar6) {
    LimbVec_AssignCopyDwords(iVar6);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
    *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -1;
  }
  if (param_1 != iVar7) {
    AssignU32Vec_Via_646320(iVar7);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
    *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -1;
  }
  *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -2;
  return;
}

