
void __fastcall Unit_C_ArmThenPromotePairs6cc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  Unit_C_ArmMoveThenActivateIfBits();
  uVar3 = 0;
  if (*(int *)(param_1 + 0x6c8) != 0) {
    if (*(int *)(param_1 + 0x6c8) == 0) goto LAB_005d78c3;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x6cc) + uVar3 * 8);
      iVar2 = *(int *)(*(int *)(param_1 + 0x6cc) + 4 + uVar3 * 8);
      if (iVar1 != 0 || iVar2 != 0) {
        ObjectMgr_PromoteThenLogRemember(iVar1,iVar2);
      }
LAB_005d78c3:
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x6c8));
  }
  return;
}

