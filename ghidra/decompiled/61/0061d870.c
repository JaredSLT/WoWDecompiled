
undefined4 __thiscall CMissile_ApplyImpactKits(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_d8 [48];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_94 [16];
  int local_84;
  int local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  local_24 = *param_1;
  *param_1 = 0;
  iVar2 = TheTypedLookup(param_1[2],param_1[3],0x1f0);
  if ((((iVar2 != 0) && (iVar2 = *(int *)(param_3 + 0x34), -1 < iVar2)) && (iVar2 <= DAT_00c0d750))
     && (iVar2 = *(int *)(DAT_00c0d74c + iVar2 * 4), iVar2 != 0)) {
    Unit_C_PlaySpellVisualKit(param_2,iVar2,3,param_1 + 8);
  }
  iVar2 = *(int *)(param_3 + 0xc);
  if ((iVar2 < 0) || (DAT_00c0d750 < iVar2)) {
    local_28 = 0;
  }
  else {
    local_28 = *(int *)(DAT_00c0d74c + iVar2 * 4);
  }
  iVar2 = *(int *)(param_3 + 0x10);
  if ((iVar2 < 0) || (DAT_00c0d750 < iVar2)) {
    local_20 = 0;
  }
  else {
    local_20 = *(int *)(DAT_00c0d74c + iVar2 * 4);
  }
  iVar2 = param_1[6];
  if ((iVar2 < 0) || (DAT_00c0d78c < iVar2)) {
    local_2c = 0;
  }
  else {
    local_2c = *(int *)(DAT_00c0d788 + iVar2 * 4);
  }
  local_14 = param_1[0x1a];
  local_18 = 0;
  if (param_1[0x16] != 0) {
    do {
      iVar2 = TheTypedLookup(*(undefined4 *)(param_1[0x17] + local_18 * 8),
                             *(undefined4 *)(param_1[0x17] + 4 + local_18 * 8),0x205);
      local_1c = iVar2;
      if (iVar2 != 0) {
        if (local_14 == 0) {
          if (local_28 != 0) {
            Unit_C_PlaySpellVisualKit(param_2,local_28,1,0);
          }
          if (((local_20 != 0) && (0 < *(int *)(*(int *)(iVar2 + 0x110) + 0x40))) &&
             (cVar1 = Unit_C_HasAuraSpell(), cVar1 != '\0')) {
            Unit_C_PlaySpellVisualKit(param_2,local_20,2,0);
          }
        }
        else {
          local_1c = *(int *)(param_1[0x1b] + local_18 * 4);
          if ((local_1c != 0) && ((param_1[0xe] & 0x100) == 0)) {
            if ((local_2c != 0) && ((*(uint *)(local_2c + 0x18) & 0x100) == 0)) {
              UnitCombatLog_C_SubmitMiss(param_1 + 2,local_1c,local_2c);
              local_38 = **(undefined4 **)(iVar2 + 8);
              local_34 = (*(undefined4 **)(iVar2 + 8))[1];
              UnitCombatLog_EmitHitModifierInRange();
            }
            UnitCombatLog_FormatMissResult(param_1[2],param_1[3],**(undefined4 **)(iVar2 + 8),
                         (*(undefined4 **)(iVar2 + 8))[1],0);
          }
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < (uint)param_1[0x16]);
  }
  if (local_14 != 0) {
    param_1[0xe] = param_1[0xe] | 0x100;
  }
  iVar2 = *(int *)(param_3 + 0x30);
  local_14 = 0;
  if (((0 < iVar2) && (iVar2 <= DAT_00c0d764)) &&
     ((iVar2 = *(int *)(DAT_00c0d760 + iVar2 * 4), iVar2 != 0 && (**(char **)(iVar2 + 8) != '\0'))))
  {
    M2Model_CopyMatrixAtBc(local_d8);
    uVar3 = M2Scene_CreateModel(*(undefined4 *)(iVar2 + 8),0);
    local_44 = local_a4;
    local_48 = local_a8;
    *param_1 = uVar3;
    local_78 = 0x3f800000;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0x3f800000;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0x3f800000;
    local_4c = 0;
    local_3c = 0x3f800000;
    local_40 = local_a0;
    M2Model_StoreMatrixAtBc(&local_78);
    param_1[7] = 0;
    ModelSlot88_ReleaseThenStoreIncRef();
    M2Model_LinkOrUnlinkAt44(1);
    M2Model_StoreField1d8Or50(1);
    CMissile_LinkAt80AfterUnlink(&DAT_00c4de2c);
    M2Model_CopyBoneClock(0xffffffff,local_94);
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    param_1[0x14] = iVar2 + 500 + (local_80 - local_84);
    param_1[0xe] = param_1[0xe] | 2;
    local_14 = 1;
  }
  iVar2 = M2Model_GetField1cc();
  if (iVar2 != 0) {
    M2SceneNode_UnlinkAndRelease();
  }
  M2Model_Release();
  if (local_14 == 0) {
    CMissile_FreeReasonAndReleaseChunk();
    return 0;
  }
  return 1;
}

