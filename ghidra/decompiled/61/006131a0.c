
undefined4 __fastcall Unit_C_AttackOrPetIfTargetOk(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Unit_C_CheckAttackTarget(&stack0x00000004);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 != '\0') {
    cVar1 = Guid_ReadQwordNonZero();
    if ((cVar1 != '\0') && (DAT_00b4b3e4 != 0)) {
      ActivePlayer_StopAttackAndCancelCast();
      return 1;
    }
    Player_C_AttackSwing(&stack0x00000004);
    return 1;
  }
  if ((DAT_00b714a0 == **(int **)(param_1 + 8)) && (DAT_00b714a4 == (*(int **)(param_1 + 8))[1])) {
    PetInfo_DispatchFixedAction();
  }
  return 1;
}

