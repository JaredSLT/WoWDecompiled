
void __fastcall PetInfo_DispatchPetAction(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [3];
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [4];
  int local_10;
  int local_c;
  uint *local_8;
  
  local_8 = param_1;
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = PetInfo_CanControlPet();
  if (iVar1 == 0) {
    return;
  }
  local_20[3] = *param_2;
  local_10 = param_2[1];
  if (local_20[3] == 0 && local_10 == 0) {
    local_20[3] = DAT_00b4e2d8;
    local_10 = DAT_00b4e2dc;
  }
  switch(*(byte *)((int)param_1 + 3) & 0x3f) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    iVar1 = PetInfo_SpellAuraActive();
    if (iVar1 != 0) {
      local_40 = 0;
      local_3c = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0xffffffff;
      CDataStore_AppendU32(0x26b);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
      CDataStore_AppendU32(*local_8 & 0xffff);
      local_38[2] = 0;
      TheSendFanIn();
      if (local_38[0] == -1) {
        return;
      }
      (*(code *)PTR_FUN_007ff9e8)(&local_40,&local_3c,local_38);
      return;
    }
    if (DAT_00c0d78c < (int)(*param_1 & 0xffff)) {
      return;
    }
    iVar1 = *(int *)(DAT_00c0d788 + (*param_1 & 0xffff) * 4);
    if (iVar1 == 0) {
      return;
    }
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    local_c = TheTypedLookup(uVar4,uVar5);
    if (local_c == 0) {
      return;
    }
    iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x1f7);
    if (iVar2 == 0) {
      return;
    }
    if (((*(byte *)(iVar1 + 0x28) & 0x20) != 0) || (iVar1 = Player_C_ControlledFarSight(), iVar1 == iVar2)) {
      TryCast(0,local_20[3],local_10);
      return;
    }
    Spell_C_StartGlobalCooldown();
    break;
  case 6:
    PetInfo_SetControlByte();
    break;
  case 7:
    if ((*param_1 & 0xffff) < 2) {
      PetInfo_SetShiftedFlags();
    }
    else if ((*param_1 & 0xffff) == 2) {
      uVar5 = 0x90;
      uVar4 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar4,uVar5);
      iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x211);
      if (iVar2 != 0) {
        iVar3 = Unit_C_CheckAttackTarget(local_20 + 3);
        if (iVar3 == 0) {
          return;
        }
        if ((iVar1 != 0) && (iVar1 = Player_C_ControlledFarSight(), iVar1 == iVar2)) {
          DAT_00b714b0 = 1;
          FrameScript_SignalEvent();
        }
      }
    }
  }
  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0xffffffff;
  local_2c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x175);
  CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
  CDataStore_AppendU32_SendChat(*local_8);
  CDataStore_Append8_SendIgnoredGuid(local_20[3],local_10);
  local_20[2] = 0;
  TheSendFanIn();
  local_2c = &PTR_FUN_007ff9e4;
  if (local_20[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
  }
  return;
}

