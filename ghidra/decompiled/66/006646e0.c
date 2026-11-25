
void LimbVec_Field140LoopUntilOne(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x140);
  iVar1 = param_3 + iVar2 * 0x14;
  *(int *)(param_3 + 0x140) = iVar2 + 3;
  LimbVec_WriteShiftedOneBit();
  LimbVec_WriteShiftedOneBit();
  LimbVec_AddWithCarry(iVar1);
  LimbVec_DivideKnuthOrCopy(param_1,iVar1,param_3);
  LimbVec_AddWithCarry(param_3 + (iVar2 * 5 + 5) * 4);
  iVar2 = Return0_IfField10_Slot_Bit0();
  if (iVar2 != 0) {
    LimbVec_AddU32PropagateCarry(1);
  }
  LimbVec_AddWithCarry(iVar1);
  LimbVec_SubSmallFromSrc(2);
  do {
    iVar2 = LimbVec_TrialRemThenFourRounds();
    if (iVar2 != 0) {
      iVar2 = LimbVec_TrimIsValueOne();
      if (iVar2 != 0) {
LAB_006647ef:
        *(int *)(param_3 + 0x140) = *(int *)(param_3 + 0x140) + -3;
        return;
      }
      LimbVec_SubSmallFromSrc(1);
      LimbVec_SwapDivUntilBaseZero(param_2,param_3);
      iVar2 = LimbVec_TrimIsValueOne();
      if (iVar2 != 0) goto LAB_006647ef;
    }
    LimbVec_AddU32PropagateCarry(2);
    iVar2 = LimbVec_CompareFromIndex();
    if (0 < iVar2) {
      LimbVec_SubWithBorrow(iVar1);
    }
  } while( true );
}

