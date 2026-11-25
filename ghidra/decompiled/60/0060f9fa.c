
float10 __fastcall Player_C_DispatchPendingGuidAction(undefined4 param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  undefined4 unaff_EBX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 in_ST1;
  float10 fVar4;
  
  fVar4 = in_ST1 / in_ST0;
  *(char *)(in_EAX + 0x5b0060f9) = *(char *)(in_EAX + 0x5b0060f9) + (char)in_EAX;
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),
                             (char)unaff_EBX + (char)((uint)param_1 >> 8)) + -0x21ff9f07);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  if (DAT_00c4da78 != 0 || DAT_00c4da7c != 0) {
    iVar3 = TheTypedLookup(DAT_00c4da78,DAT_00c4da7c,0x2ecb);
    fVar4 = extraout_ST0;
    if (iVar3 != 0) {
      cVar2 = Unit_C_IsActivePlayer();
      fVar4 = extraout_ST0_00;
      if (cVar2 != '\0') {
        fVar4 = (float10)Player_C_SendLootRadius(iVar3,0);
      }
    }
    DAT_00c4da78 = 0;
    DAT_00c4da7c = 0;
    return fVar4;
  }
  if (DAT_00c4d950 != 0 || DAT_00c4d954 != 0) {
    iVar3 = TheTypedLookup(DAT_00c4d950,DAT_00c4d954,0x2ed0);
    fVar4 = extraout_ST0_01;
    if (iVar3 != 0) {
      fVar4 = (float10)Player_C_FinishUseOrMove();
    }
    DAT_00c4d950 = 0;
    DAT_00c4d954 = 0;
    return fVar4;
  }
  if (DAT_00c4da20 != 0 || DAT_00c4da24 != 0) {
    iVar3 = TheTypedLookup(DAT_00c4da20,DAT_00c4da24,0x2ed5);
    fVar4 = extraout_ST0_02;
    if (iVar3 != 0) {
      cVar2 = Unit_C_IsActivePlayer();
      fVar4 = extraout_ST0_03;
      if (cVar2 != '\0') {
        fVar4 = (float10)Player_C_SkinOrMoveMode9(iVar3,0,0,0);
      }
    }
    DAT_00c4da20 = 0;
    DAT_00c4da24 = 0;
    return fVar4;
  }
  if (DAT_00c4da28 != 0 || DAT_00c4da2c != 0) {
    iVar3 = TheTypedLookup(DAT_00c4da28,DAT_00c4da2c,0x2eda);
    fVar4 = extraout_ST0_04;
    if (iVar3 != 0) {
      cVar2 = Unit_C_IsActivePlayer();
      fVar4 = extraout_ST0_05;
      if (cVar2 != '\0') {
        fVar4 = (float10)Player_C_InteractNpcOrMove5(iVar3,0);
      }
    }
    DAT_00c4da28 = 0;
    DAT_00c4da2c = 0;
  }
  return fVar4;
}

