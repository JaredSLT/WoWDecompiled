
void __fastcall Player_C_CycleSheath(int *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  if ((*(int *)(param_1[0x44] + 0x228) != 0) || (bVar2 = false, (param_1[0x356] & 0x400U) != 0)) {
    bVar2 = true;
  }
  iVar4 = *(int *)param_1[2];
  iVar5 = ((int *)param_1[2])[1];
  uVar7 = TheActivePlayerGetter();
  if (iVar4 != (int)uVar7) {
    return;
  }
  if (iVar5 != (int)((ulonglong)uVar7 >> 0x20)) {
    return;
  }
  cVar3 = Unit_C_HasC58Bit400();
  if (cVar3 == '\0') {
    return;
  }
  iVar4 = param_1[0x44];
  if (0 < *(int *)(iVar4 + 0x1fc)) {
    return;
  }
  if ((*(uint *)(iVar4 + 0xa0) & 0x40000) != 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x40) < 1) {
    return;
  }
  lVar8 = Guid_ReadQword();
  if (lVar8 != 0) {
    return;
  }
  if (bVar2) {
    return;
  }
  if (param_1[0x323] != 0) {
    return;
  }
  Unit_C_CurrentAnimIdOrMinus1();
  iVar4 = Player_C_IsBowRifleThrownAnim();
  if (iVar4 != 0) {
    return;
  }
  iVar4 = (**(code **)(*param_1 + 0xa4))();
  if (iVar4 != 0) {
    return;
  }
  if (param_1[0x36] != 0) {
    iVar4 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = M2Model_HasAnimId(0x5a);
    iVar5 = M2Model_HasAnimId(0x59);
    if (iVar4 == 0) {
      return;
    }
    if (iVar5 == 0) {
      return;
    }
    iVar4 = M2Model_GetBoneF8(3);
    if (iVar4 == 0x5a) {
      return;
    }
    iVar4 = M2Model_GetBoneF8(2);
    if (iVar4 == 0x5a) {
      return;
    }
    iVar4 = M2Model_GetBoneF8(3);
    if (iVar4 == 0x59) {
      return;
    }
    iVar4 = M2Model_GetBoneF8(2);
    if (iVar4 == 0x59) {
      return;
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x98))(0,0);
  iVar5 = (**(code **)(*param_1 + 0x98))(1,0);
  iVar6 = (**(code **)(*param_1 + 0x98))(2,0);
  if (((DAT_00c0def8 < (int)(uint)*(byte *)(param_1[0x44] + 0x79)) ||
      (iVar1 = *(int *)(DAT_00c0def4 + (uint)*(byte *)(param_1[0x44] + 0x79) * 4), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x40) != 0)) {
    iVar6 = 0;
  }
  iVar1 = param_1[0x350];
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      if (iVar6 != 0) {
        Player_C_SetSheathSend1E0(2,0,1);
        return;
      }
      Player_C_SetSheathSend1E0(0,0,1);
      return;
    }
    if (iVar1 != 2) {
      return;
    }
    Player_C_SetSheathSend1E0(0,0,1);
    return;
  }
  if ((iVar4 == 0) && (iVar5 == 0)) {
    if (iVar6 == 0) goto LAB_005eb6ad;
    uVar9 = 2;
  }
  else {
    uVar9 = 1;
  }
  Player_C_SetSheathSend1E0(uVar9,0,1);
LAB_005eb6ad:
  cVar3 = Guid_ReadQwordNonZero();
  if (cVar3 != '\0') {
    ActivePlayer_StopAttackAndCancelCast();
  }
  return;
}

