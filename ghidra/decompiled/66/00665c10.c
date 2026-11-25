
void __fastcall LimbVec_SignedDivLoopField140(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_14;
  
  iVar5 = *(int *)(param_4 + 0x140);
  iVar1 = param_4 + iVar5 * 0x14;
  iVar2 = param_4 + (iVar5 * 5 + 5) * 4;
  iVar3 = param_4 + (iVar5 * 5 + 10) * 4;
  iVar4 = param_4 + (iVar5 * 5 + 0xf) * 4;
  *(int *)(param_4 + 0x140) = iVar5 + 5;
  iVar5 = param_4 + (iVar5 * 5 + 0x14) * 4;
  AssignU32Vec_Via_646320(param_2);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  AssignU32Vec_Via_646320(param_3);
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  LimbVec_SetOneAtIndex();
  LimbVec_TrimCountToIndex();
  local_14 = 1;
  iVar6 = LimbVec_TrimToBaseIsZero();
  if (iVar6 == 0) {
    do {
      LimbVec_DivideKnuthOrCopy(iVar2,iVar3,param_4);
      LimbVec_MulLimbs(iVar1,param_4);
      LimbVec_AddWithCarry(iVar4);
      AssignU32Vec_Via_646320(iVar1);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
      AssignU32Vec_Via_646320(iVar4);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      AssignU32Vec_Via_646320(iVar3);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      AssignU32Vec_Via_646320(iVar5);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      local_14 = -local_14;
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      iVar6 = LimbVec_TrimToBaseIsZero();
    } while (iVar6 == 0);
    if (local_14 < 0) {
      LimbVec_SubWithBorrow(param_1);
    }
  }
  *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -5;
  return;
}

