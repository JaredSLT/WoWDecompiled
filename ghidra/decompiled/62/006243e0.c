
void UnitCombat_C_LogAttackerState(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined8 local_20;
  
  local_20 = TheActivePlayerGetter();
  cVar3 = UnitCombat_C_AllowMeleeLog();
  if (cVar3 == '\0') {
    return;
  }
  iVar1 = param_1[0x29];
  if (iVar1 == 8) {
    local_20._0_4_ = *param_1;
    cVar3 = '\t';
  }
  else if (iVar1 == 3) {
    local_20._0_4_ = *param_1;
    cVar3 = '\x04';
  }
  else if (iVar1 == 6) {
    local_20._0_4_ = *param_1;
    cVar3 = '\x06';
  }
  else if (iVar1 == 2) {
    local_20._0_4_ = *param_1;
    cVar3 = '\x03';
  }
  else if (iVar1 == 5) {
    local_20._0_4_ = *param_1;
    cVar3 = '\x05';
  }
  else if (iVar1 == 7) {
    local_20._0_4_ = *param_1;
    cVar3 = '\a';
  }
  else {
    if (param_1[5] != 0) {
      local_20._0_4_ = *param_1;
      local_20._4_4_ = param_1[1];
      Unit_C_SubmitCombatNumber(&local_20,param_1[5],0,(uint)param_1[4] >> 7 & 0xffffff01);
      UnitCombat_PostRecord();
      return;
    }
    if ((((int)local_20 == param_1[2]) && (local_20._4_4_ == param_1[3])) ||
       (uVar2 = param_1[4], (uVar2 & 0x1000) != 0)) goto LAB_00624516;
    if ((uVar2 & 0x20) == 0) {
      cVar3 = ((uVar2 & 0x40) != 0) + '\x01';
    }
    else {
      cVar3 = '\n';
    }
    local_20._0_4_ = *param_1;
  }
  local_20._4_4_ = param_1[1];
  UnitCombatLog_C_SubmitMiss(&local_20,cVar3,0);
LAB_00624516:
  UnitCombat_PostRecord();
  return;
}

