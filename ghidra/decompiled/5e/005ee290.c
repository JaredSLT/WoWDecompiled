
undefined4 __fastcall Player_C_ApplyFarSight(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [7];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  uVar2 = **(undefined4 **)(param_1 + 8);
  local_14 = (*(undefined4 **)(param_1 + 8))[1];
  lVar5 = TheActivePlayerGetter();
  if (lVar5 == CONCAT44(local_14,uVar2)) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xe68) + 0x830);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xe68) + 0x834);
  }
  else {
    uVar2 = 0;
    uVar4 = 0;
  }
  local_14 = TheTypedLookup(uVar2,uVar4,0x24c3);
  uVar2 = **(undefined4 **)(param_1 + 8);
  local_1c = (*(undefined4 **)(param_1 + 8))[1];
  lVar5 = TheActivePlayerGetter();
  if ((lVar5 == CONCAT44(local_1c,uVar2)) &&
     (*(int *)(*(int *)(param_1 + 0xe68) + 0x830) != 0 ||
      *(int *)(*(int *)(param_1 + 0xe68) + 0x834) != 0)) {
    if (local_14 == 0) {
      Spell_C_AbortCastOnOtherTarget();
      GameUI_SetCameraSubject(0,0);
      cVar1 = Unit_C_HasC58Bit400();
      if (cVar1 == '\0') {
        local_18 = 0;
        local_14 = 0;
      }
      else {
        local_18 = **(undefined4 **)(param_1 + 8);
        local_14 = (*(undefined4 **)(param_1 + 8))[1];
      }
      Unit_C_SetActiveMover();
      return 0;
    }
  }
  else if (local_14 == 0) goto LAB_005ee4be;
  iVar3 = WorldFrame_GetCamera();
  if ((*(int *)(iVar3 + 0x88) != **(int **)(local_14 + 8)) ||
     (*(int *)(iVar3 + 0x8c) != (*(int **)(local_14 + 8))[1])) {
    if ((*(byte *)(param_1 + 0x1c70) & 1) == 0) {
      local_40 = 0;
      local_3c = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0xffffffff;
      PacketBuilder_FlushIfFieldSet();
      CDataStore_AppendU32(0x27a);
      CDataStore_AppendU8(1);
      local_38[2] = 0;
      TheSendFanIn();
      *(uint *)(param_1 + 0x1c70) = *(uint *)(param_1 + 0x1c70) | 1;
      if (local_38[0] != -1) {
        (*(code *)PTR_FUN_00803614)(&local_40,&local_3c,local_38);
      }
      if (local_38[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_40,&local_3c,local_38);
      }
    }
    ActivePlayer_StopAttackAndCancelCast();
    iVar3 = local_14;
    if (((*(uint *)(*(int *)(local_14 + 8) + 8) >> 3 & 1) != 0) &&
       (cVar1 = Unit_C_HasC58Bit400(), cVar1 != '\0')) {
      local_18 = **(undefined4 **)(iVar3 + 8);
      local_14 = (*(undefined4 **)(iVar3 + 8))[1];
      Unit_C_SetActiveMover();
      thunk_Camera_SyncTargetOrClearShakes(iVar3);
      return 1;
    }
    uVar4 = 1;
    uVar2 = thunk_ServerLink_TruncTickOrTsc(1);
    Client_GetTickPtr(uVar2);
    InputControl_FlushMoveKeys(uVar2,uVar4);
    thunk_Camera_SyncTargetOrClearShakes(iVar3);
    return 1;
  }
LAB_005ee4be:
  if ((*(uint *)(param_1 + 0x1c70) & 1) != 0) {
    *(uint *)(param_1 + 0x1c70) = *(uint *)(param_1 + 0x1c70) & 0xfffffffe;
    local_40 = 0;
    local_3c = 0;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0xffffffff;
    PacketBuilder_FlushIfFieldSet();
    CDataStore_AppendU32(0x27a);
    CDataStore_AppendU8(0);
    local_38[2] = 0;
    TheSendFanIn();
    if (local_38[0] != -1) {
      (*(code *)PTR_FUN_00803614)(&local_40,&local_3c,local_38);
    }
    ArmedCallback_InvokeVfunc();
  }
  Spell_C_AbortCastOnOtherTarget();
  GameUI_SetCameraSubject(0,0);
  cVar1 = Unit_C_HasC58Bit400();
  if (cVar1 == '\0') {
    local_18 = 0;
    local_14 = 0;
  }
  else {
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
  }
  Unit_C_SetActiveMover();
  return 1;
}

