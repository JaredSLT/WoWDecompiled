
void __thiscall Player_C_AttackSwing(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = **(int **)(param_1 + 8);
  iVar3 = (*(int **)(param_1 + 8))[1];
  uVar4 = TheActivePlayerGetter();
  if (iVar2 != (int)uVar4) {
    return;
  }
  if (iVar3 != (int)((ulonglong)uVar4 >> 0x20)) {
    return;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) & 0x20000) != 0) {
    return;
  }
  if (DAT_00b4b3e4 == 0) {
    return;
  }
  iVar2 = TheTypedLookup(*param_2,param_2[1],0x219d);
  if (iVar2 == 0) {
    return;
  }
  cVar1 = Unit_C_IsDeadOrGhost();
  if ((((cVar1 != '\0') || (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x1fc))) ||
      ((*(int *)(*(int *)(iVar2 + 0x110) + 0x40) < 1 &&
       ((*(uint *)(*(int *)(iVar2 + 0x110) + 0x224) >> 5 & 1) == 0)))) ||
     (cVar1 = Unit_C_FalseIfBlockedOrFriendly(iVar2), cVar1 == '\0')) {
    cVar1 = Guid_ReadQwordNonZero();
    if (cVar1 == '\0') {
      return;
    }
    ActivePlayer_StopAttackAndCancelCast();
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc8c);
  if (iVar3 != 0) {
    if ((iVar3 < 0) || (DAT_00c0d78c < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4);
    }
    if ((*(byte *)(iVar3 + 0x18) & 2) != 0) {
      AbortCast(0x1c);
    }
  }
  if (*(char *)(*(int *)(param_1 + 0x110) + 0x210) != '\0') {
    ActivePlayer_SendPacked101UnlessBusy(0);
  }
  igCharacterSelect(**(undefined4 **)(iVar2 + 8),(*(undefined4 **)(iVar2 + 8))[1]);
  iVar3 = *(int *)(param_1 + 0xc8c);
  if ((((iVar3 != 0) && (-1 < iVar3)) && (iVar3 <= DAT_00c0d78c)) &&
     ((iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0 &&
      ((*(byte *)(iVar3 + 0x54) & 8) != 0)))) {
    return;
  }
  if ((*(int *)(param_1 + 0xc54) != 0) ||
     ((lVar5 = Guid_ReadQword(), lVar5 == 0 && (*(int *)(param_1 + 0xc50) == 0)))) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x141);
    CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(iVar2 + 8),(*(undefined4 **)(iVar2 + 8))[1]);
    local_10[2] = 0;
    TheSendFanIn();
    AttackSwing_SetTargetActive(**(undefined4 **)(iVar2 + 8),(*(undefined4 **)(iVar2 + 8))[1]);
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  Player_C_SetSheathSend1E0(1,1,1);
  Unit_C_ClearBit400FreeMissiles();
  StopAutoRepeat();
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

