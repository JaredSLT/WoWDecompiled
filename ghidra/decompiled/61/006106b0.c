
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_TickInteraction(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  int iVar8;
  char *pcVar9;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  cVar3 = Unit_C_TestInteractionRange(&local_6,&local_30,&local_18);
  if (cVar3 == '\0') {
    Unit_C_EndInteraction(0,1);
    return;
  }
  (**(code **)(*param_1 + 0x14))(&local_3c);
  Movement_TransformPointOrCopy(&local_54,&DAT_00c4da84);
  if ((((local_6 != '\0') && ((&DAT_00860a58)[DAT_00c4d888 * 0xc] != '\0')) &&
      ((DAT_00c4da48 & 2) != 0)) && ((DAT_00c4d888 != 3 && (DAT_00c4d888 != 5)))) {
    C3Vector_StoreXYZ(local_3c - local_30,local_38 - local_2c,local_34 - local_28);
    C3Vector_StoreXYZ(local_54 - local_30,local_50 - local_2c,local_4c - local_28);
    if (local_48 * local_48 + local_44 * local_44 + local_40 * local_40 <
        local_24 * local_24 + local_20 * local_20 + fStack_1c * fStack_1c) {
      Unit_C_EndInteraction(0,1);
      return;
    }
  }
  iVar4 = thunk_ServerLink_TruncTickOrTsc();
  local_20 = (float)(iVar4 - DAT_00c4da68);
  fStack_1c = 0.0;
  local_14 = ABS((float)(uint)local_20) * _DAT_00801360;
  DAT_00c4da68 = iVar4;
  if (local_6 == '\0') {
    local_c = DAT_00c4d9a8;
  }
  else {
    fVar6 = (float10)Facing_Atan2FromPoints();
    local_c = (float)fVar6;
  }
  fVar6 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(local_c);
  local_10 = (float)fVar6;
  local_c = local_10;
  if (param_2 <= DAT_007ffd74) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
    if (((*(byte *)(param_1[0x46] + 0x40) & 0xf) != 0) && ((DAT_00c4da48 & 2) != 0)) {
      fVar6 = (float10)(**(code **)(*param_1 + 0x18))();
      local_10 = (float)(fVar6 + (float10)param_3);
    }
  }
  fStack_1c = _DAT_00c4d93c * local_14;
  iVar8 = iVar4;
  fVar6 = (float10)thunk___cintrindisp2(iVar4);
  local_8 = Unit_C_StepAutoMoveTurn(local_10,(float)fVar6,iVar8);
  if (local_8 == '\0') {
    Unit_C_ClearFacingHold(iVar4);
    if (DAT_00c4d888 == 2) {
      Unit_C_EndInteraction(0,1);
      return;
    }
    DAT_00c4da48 = DAT_00c4da48 | 2;
  }
  else if ((local_5 != '\0') && (DAT_00c4d888 == 3)) {
    uVar5 = CRandom__uint32();
    fStack_1c = (float)(uVar5 & 0x7fffff | 0x3f800000);
    if ((fStack_1c - _DAT_007ff9d8) * param_2 < _DAT_0080c608) {
      DAT_00c4da48 = DAT_00c4da48 & 0xfffffffd;
    }
  }
  local_7 = '\0';
  param_2._3_1_ = '\0';
  if ((((*(uint *)(param_1[0x46] + 0x40) & 0x200000) != 0) && (local_6 != '\0')) &&
     ((local_3c != local_30 || ((local_38 != local_2c || (local_34 != local_28)))))) {
    fVar6 = (float10)Unit_C_PitchFromPoints();
    if ((local_5 != '\0') &&
       (((*(byte *)(param_1[0x46] + 0x40) & 3) != 0 && ((DAT_00c4da48 & 4) != 0)))) {
      fVar6 = (float10)*(float *)(param_1[0x46] + 0x20) + (float10)param_3;
    }
    pcVar9 = &local_7;
    iVar8 = iVar4;
    fVar7 = (float10)thunk___cintrindisp2(iVar4,pcVar9);
    param_2._3_1_ = Unit_C_StepSwimPitch(local_28,local_34,(float)fVar6,(float)fVar7,iVar8,pcVar9);
    if (param_2._3_1_ == '\0') {
      Unit_C_ClearInputSwim(iVar4);
      DAT_00c4da48 = DAT_00c4da48 | 4;
    }
  }
  if ((&DAT_00860a58)[DAT_00c4d888 * 0xc] != '\0') {
    iVar8 = param_1[0x46];
    _DAT_00c4da84 = *(undefined4 *)(iVar8 + 0x10);
    _DAT_00c4da88 = *(undefined4 *)(iVar8 + 0x14);
    _DAT_00c4da8c = *(undefined4 *)(iVar8 + 0x18);
    if ((local_5 != '\0') && ((DAT_00c4da48 & 2) != 0)) {
      fVar6 = (float10)(**(code **)(*param_1 + 0x18))();
      fVar6 = (float10)crt_cintrindisp2_BiasIfUnderGlobal((float)((float10)local_c - fVar6));
      if (((float10)_DAT_0080c604 < fVar6) && (fVar6 < (float10)_DAT_0080c600)) {
        Unit_C_EndInteraction(0,1);
        return;
      }
    }
    if ((&DAT_00860a61)[DAT_00c4d888 * 0xc] == '\0') {
      fVar6 = (float10)Movement_SelectTravelSpeed(0);
      if ((float10)_DAT_007ff9d8 <= fVar6 / (float10)_DAT_0080c4d0) {
        fVar6 = (float10)Movement_SelectTravelSpeed(0);
        fVar6 = fVar6 / (float10)_DAT_0080c4d0;
      }
      else {
        fVar6 = (float10)_DAT_007ff9d8;
      }
      fVar6 = fVar6 * (float10)DAT_00c4d910;
      if (((DAT_00c4d888 == 10) || (DAT_00c4d888 == 5)) && ((float10)DAT_00c4d910 <= fVar6)) {
        fVar6 = (float10)DAT_00c4d910;
      }
      if ((float10)local_18 < fVar6 * fVar6 != ((float10)local_18 == fVar6 * fVar6)) {
        Unit_C_LeaveInteractRange();
        return;
      }
    }
    if ((((((param_2._3_1_ == '\0') || (local_7 == '\0')) &&
          ((0 < *(int *)(param_1[0x44] + 0x40) &&
           (((*(uint *)(param_1[0x46] + 0x40) & 0x1200) == 0 &&
            (*(char *)(param_1[0x44] + 0x210) != '\a')))))) && (*(int *)param_1[2] == DAT_00c4da98))
        && ((((int *)param_1[2])[1] == DAT_00c4da9c && (0 < *(int *)(param_1[0x44] + 0x40))))) &&
       (((*(int *)(param_1[0x46] + 0xa4) == 0 ||
         ((*(byte *)(*(int *)(param_1[0x46] + 0xa4) + 0x18) & 4) != 0)) &&
        (cVar3 = CurrentAnim_RowBit7BelowCf(), cVar3 == '\0')))) {
      if ((*(byte *)(param_1[0x46] + 0x40) & 3) == 0) {
        if ((param_1[0x27a] & 0x100U) == 0) {
          fVar1 = (float)param_1[0x28d];
        }
        else {
          fVar1 = (float)param_1[0x28c];
        }
        fVar2 = fVar1 / _DAT_0080c4d0;
        if (fVar1 / _DAT_0080c4d0 < _DAT_007ff9d8) {
          fVar2 = _DAT_007ff9d8;
        }
        fVar2 = _DAT_0080c4c0 * _DAT_0080308c * fVar2;
        if ((DAT_00c4d888 != 3) || (fVar2 * fVar2 <= local_18)) {
          Unit_C_BeginInput100000Move(iVar4);
        }
      }
    }
    else if ((*(byte *)(param_1[0x46] + 0x40) & 3) != 0) {
      Unit_C_ClearInput100000Move(iVar4);
    }
    if ((((local_8 == '\0') && (param_2._3_1_ == '\0')) &&
        ((*(byte *)(param_1[0x46] + 0x40) & 3) != 0)) &&
       (((&DAT_00860a60)[DAT_00c4d888 * 0xc] != '\0' && (cVar3 = Unit_C_PointsInsideTol(), cVar3 != '\0')))) {
      Unit_C_EndInteraction(0,1);
    }
    if ((DAT_00c4d930 & 1) == 0) {
      DAT_00c4d930 = DAT_00c4d930 | 1;
      fVar6 = (float10)fcos((float10)_DAT_0080c5f8);
      _DAT_00c4d9d0 = (float)fVar6;
    }
    if ((param_2._3_1_ == '\0') && (local_6 != '\0')) {
      local_24 = local_30 - local_3c;
      local_20 = local_2c - local_38;
      fStack_1c = local_28 - local_34;
      if ((DAT_007ffd74 < local_24 * local_24 + local_20 * local_20 + fStack_1c * fStack_1c) &&
         (fVar1 = _DAT_007ff9d8 /
                  SQRT(local_24 * local_24 + local_20 * local_20 + fStack_1c * fStack_1c),
         _DAT_00c4d9d0 <
         ABS((local_20 * fVar1 + local_24 * fVar1) * DAT_007ffd74 + fStack_1c * fVar1))) {
        Unit_C_EndInteraction(0,1);
        return;
      }
    }
  }
  return;
}

