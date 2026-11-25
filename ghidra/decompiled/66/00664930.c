
void __fastcall LimbVec_SwapDivUntilBaseZero(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_4 + 0x140);
  iVar1 = param_4 + iVar3 * 0x14;
  iVar2 = param_4 + (iVar3 * 5 + 5) * 4;
  *(int *)(param_4 + 0x140) = iVar3 + 2;
  iVar3 = LimbVec_CompareFromIndex();
  if (iVar3 < 1) {
    AssignU32Vec_Via_646320(param_3);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    AssignU32Vec_Via_646320(param_2);
    param_3 = param_2;
  }
  else {
    if (param_1 != param_2) {
      LimbVec_ReplaceDwords(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
    }
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    if (iVar2 != param_3) {
      LimbVec_ReplaceDwords(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8));
    }
  }
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  iVar3 = LimbVec_TrimToBaseIsZero();
  while (iVar3 == 0) {
    LimbVec_DivideKnuthOrCopy(param_1,iVar2,param_4);
    AssignU32Vec_Via_646320(iVar2);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    AssignU32Vec_Via_646320(iVar1);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    iVar3 = LimbVec_TrimToBaseIsZero();
  }
  *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -2;
  return;
}

