
void __fastcall UnitCombatLog_C_DispatchMeleeHit(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_130 [53];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  
  puStack_3c = (undefined4 *)local_1c;
  uStack_48 = param_1[3];
  puStack_4c = (undefined4 *)param_1[2];
  uStack_58 = *param_1;
  puStack_40 = (undefined4 *)local_20;
  puStack_44 = &local_14;
  puStack_50 = &local_24;
  uStack_54 = param_1[1];
  uStack_5c = 0x629ba7;
  cVar2 = UnitCombatLog_C_SourceOrTargetInRange();
  if (cVar2 != '\0') {
    uVar1 = param_1[4];
    if ((uVar1 & 0x10) != 0) {
      local_2c = param_1[3];
      local_30 = param_1[2];
      local_28 = *param_1;
      local_24 = param_1[1];
      puStack_3c = (undefined4 *)local_14;
      puStack_40 = (undefined4 *)local_18;
      puStack_44 = (undefined4 *)0x629be1;
      UnitCombatLog_C_LogMeleeMiss();
      return;
    }
    if (param_1[0x29] == 5) {
      local_2c = param_1[1];
      local_30 = *param_1;
      local_28 = param_1[2];
      local_24 = param_1[3];
      puStack_3c = &local_30;
      puStack_40 = &local_28;
      puStack_44 = (undefined4 *)0x629c1f;
      UnitCombatLog_C_LogMeleeBlock();
      return;
    }
    if (param_1[5] == 0) {
      if ((uVar1 & 0x20) != 0) {
        local_2c = param_1[1];
        local_30 = *param_1;
        local_28 = param_1[2];
        local_24 = param_1[3];
        puStack_3c = &local_30;
        puStack_40 = &local_28;
        puStack_44 = (undefined4 *)0x629c61;
        UnitCombatLog_C_LogMeleeAbsorb();
        return;
      }
      if ((uVar1 & 0x40) != 0) {
        local_2c = param_1[1];
        local_30 = *param_1;
        local_28 = param_1[2];
        local_24 = param_1[3];
        puStack_3c = &local_30;
        puStack_40 = &local_28;
        puStack_44 = (undefined4 *)0x629c9d;
        UnitCombatLog_C_LogMeleeResist();
        return;
      }
    }
    if ((param_1[0x29] == 1) && (param_1[5] != 0)) {
      local_30 = param_1[2];
      local_2c = param_1[3];
      local_28 = *param_1;
      local_24 = param_1[1];
      puStack_3c = (undefined4 *)param_1[0x2c];
      puStack_40 = (undefined4 *)local_14;
      puStack_44 = (undefined4 *)local_18;
      puStack_4c = &local_30;
      puStack_50 = (undefined4 *)0x629ce4;
      uStack_48 = uVar1;
      UnitCombatLog_C_LogMeleeHit();
      return;
    }
    local_2c = param_1[3];
    local_28 = *param_1;
    local_30 = param_1[2];
    puStack_3c = (undefined4 *)local_14;
    local_24 = param_1[1];
    puStack_40 = (undefined4 *)local_18;
    puVar4 = auStack_130;
    for (iVar3 = 0x3c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_1;
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
    }
    UnitCombatLog_C_LogMeleeVictimState();
  }
  return;
}

