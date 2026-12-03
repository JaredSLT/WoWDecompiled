
void Unit_C_PlaySpellVisualKit(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  code *local_20;
  uint local_1c;
  char local_15;
  undefined4 local_14;
  
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_2c = 0;
  if (param_1 != (undefined4 *)0x0) {
    local_24 = *param_1;
  }
  local_20 = (code *)0x0;
  if (*(int *)(param_2 + 0x38) != 0) {
    local_1c = 0x10;
  }
  cVar2 = SoundDef_StoreBit9At7c();
  piVar1 = local_30;
  if ((cVar2 != '\0') && (local_15 != '\0')) {
    local_1c = local_1c | 1;
  }
  if (-1 < *(int *)(param_2 + 8)) {
    local_30[0x356] = local_30[0x356] & 0xfffeffff;
  }
  switch(param_3) {
  case 0:
    local_1c = local_1c | 0x80;
  case 1:
    local_1c = local_1c & 0xfffffffe | 0x20;
    local_20 = CEffect_FinishVisualKind5;
    break;
  case 2:
    local_1c = local_1c | 0x1000;
    local_20 = UnitModel_If9e_Store70AndCommand;
    if (-1 < *(int *)(param_2 + 8)) {
      local_30[0x356] = local_30[0x356] | 0x10000;
    }
    break;
  case 3:
    if (param_1 != (undefined4 *)0x0) {
      iVar3 = param_1[0x1e];
      if (((iVar3 < 0) || (DAT_00c0d82c < iVar3)) ||
         (local_20 = *(code **)(DAT_00c0d828 + iVar3 * 4), local_20 == (code *)0x0)) {
        local_1c = local_1c & 0xfffffffe | 0x20;
        local_20 = CEffect_FinishVisualKind5;
      }
      else {
        iVar3 = *local_30;
        local_30 = *(int **)((int)local_20 + 0xc);
        uVar4 = (**(code **)(iVar3 + 0xa8))(*param_1);
        if ((int)((uVar4 / 5 - param_1[0x1c]) * *(int *)((int)local_20 + 8) +
                 *(int *)((int)local_20 + 4)) < (int)local_30) {
          uVar4 = (**(code **)(*piVar1 + 0xa8))(*param_1);
          local_30 = (int *)((uVar4 / 5 - param_1[0x1c]) * *(int *)((int)local_20 + 8) +
                            *(int *)((int)local_20 + 4));
        }
        local_28 = thunk_ServerLink_TruncTickOrTsc();
        local_28 = local_28 + (int)local_30;
        local_20 = CommandOpcode_WhenSecondZeroAndFourthLive;
        if (-1 < *(int *)(param_2 + 8)) {
          piVar1[0x356] = piVar1[0x356] | 0x10000;
        }
      }
    }
    local_1c = local_1c | 0x2000;
    break;
  case 4:
    local_1c = local_1c | 0x40;
    local_20 = CommandOpcode_WhenSecondZeroAndFourthLive;
    if (-1 < *(int *)(param_2 + 8)) {
      local_30[0x356] = local_30[0x356] | 0x10000;
    }
  }
  iVar3 = *(int *)(param_2 + 0xc);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x14,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x30);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (local_34 = *(int *)(DAT_00c0d760 + iVar3 * 4), local_34 != 0)) {
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2da0,0);
    if (iVar3 == 0) {
      local_2c = 0;
    }
    else {
      local_2c = CEffect_ClearToDefaults();
    }
    *(int *)(local_2c + 0x58) = local_28;
    if ((param_1 != (undefined4 *)0x0) && (param_4 == (int *)0x0)) {
      uVar4 = 0;
      piVar6 = param_1 + 0x5b;
      do {
        if (*piVar6 == 0x1a) {
          local_1c = local_1c | 0x4000;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar4 < 3);
    }
    local_40 = *(undefined4 *)piVar1[2];
    local_3c = ((undefined4 *)piVar1[2])[1];
    if (param_4 == (int *)0x0) {
      local_30 = (int *)(**(code **)(*piVar1 + 0x14))(local_4c);
    }
    else {
      local_30 = param_4;
    }
    puVar9 = &local_40;
    uVar7 = local_24;
    iVar3 = param_2;
    iVar8 = local_34;
    uVar4 = local_1c;
    pcVar10 = local_20;
    uVar5 = thunk_ServerLink_TruncTickOrTsc(local_24,param_2,local_34,puVar9,local_1c,local_20);
    CEffect_AddRecordAtPos(*local_30,local_30[1],local_30[2],uVar5,uVar7,iVar3,iVar8,puVar9,uVar4,pcVar10);
    CEffect_DecRefAt84();
    local_1c = local_1c & 0xffffffee | 0x400;
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x13,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x18);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x15,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x16,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x20);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x11,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x22,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x24);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x17,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x28);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x18,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  iVar3 = *(int *)(param_2 + 0x2c);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d764)) &&
     (iVar3 = *(int *)(DAT_00c0d760 + iVar3 * 4), iVar3 != 0)) {
    Unit_C_PlayKitAttachment(0x19,local_28,local_24,param_2,iVar3,&local_1c,local_20);
    local_2c = 1;
  }
  piVar1[0x356] = piVar1[0x356] & 0xffffbfff;
  if (((param_1 != (undefined4 *)0x0) && ((*(byte *)(param_1 + 6) & 2) != 0)) &&
     ((param_3 == 4 || (param_3 == 0)))) {
    Player_C_SetSheathSend1E0(2,1,1);
  }
  Unit_C_ApplySpellKitProcs(local_24,param_2,local_28);
  if (-1 < *(int *)(param_2 + 8)) {
    iVar3 = (**(code **)(*piVar1 + 0xb4))(local_24);
    if (param_3 == 2) {
      iVar3 = Unit_C_CurrentAnimIdOrMinus1();
      if (iVar3 != *(int *)(param_2 + 8)) {
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
      }
    }
    else if (((local_1c & 0x40) == 0) || (0 < iVar3)) {
      iVar3 = Unit_C_AnimIdIs8To10();
      if (iVar3 == 0) {
        Unit_C_PlayAnimIdOrStorePending(*(undefined4 *)(param_2 + 8));
      }
      else {
        Unit_C_PlayHitReactAnim(0);
      }
    }
    if ((local_2c == 0) && ((local_1c & 0x1000) != 0)) {
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2e0a,0);
      if (iVar3 == 0) {
        local_20 = (code *)0x0;
      }
      else {
        local_20 = (code *)CEffect_ClearToDefaults();
      }
      local_40 = *(undefined4 *)piVar1[2];
      local_3c = ((undefined4 *)piVar1[2])[1];
      CEffect_LinkFlag800(local_24,param_2,&local_40,local_1c);
      CEffect_DecRefAt84();
    }
  }
  if (((local_1c & 0x400) == 0) && (*(int *)(param_2 + 0x34) != 0)) {
    if ((local_1c & 1) == 0) {
      if (param_4 == (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(local_4c);
      }
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
    }
    else {
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x2e15,0);
      if (iVar3 == 0) {
        local_20 = (code *)0x0;
      }
      else {
        local_20 = (code *)CEffect_ClearToDefaults();
      }
      *(uint *)(local_20 + 0x2c) = local_1c;
      CEffect_LinkKitSound(*(undefined4 *)(param_2 + 0x34),local_28,local_24,param_4,piVar1);
      CEffect_DecRefAt84();
    }
  }
  if ((local_2c == 0) && (0 < *(int *)(param_2 + 0x38))) {
    if (param_4 == (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(local_4c);
    }
    SpellEffectCameraShakes_PlayThree();
  }
  return;
}

