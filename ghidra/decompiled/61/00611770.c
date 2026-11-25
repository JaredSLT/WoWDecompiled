
void __fastcall Unit_C_ApplySheathField350(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x350];
  if (iVar1 == 0) {
    if (param_1[0x34f] == 1) {
      Unit_C_RelinkSheathSlotModel(0,1);
      Unit_C_RelinkSheathSlotModel(1,1);
    }
    else if (param_1[0x34f] == 2) {
      M2Scene_ReleaseNodeIf1d0(0x23);
      if ((param_1[0x34c] != 0) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) {
        CharComponent_ClearEquipSlot4a8(0xb);
      }
      iVar1 = Unit_C_FollowInteraction();
      if (iVar1 == 0) {
        Unit_C_EndInteraction(0,1);
      }
      iVar1 = (**(code **)(*param_1 + 0x98))(2,0);
      if (iVar1 != 0) {
        if ((*(char *)(iVar1 + 3) != '\x1a') && (*(char *)(iVar1 + 3) != '\x19')) {
          M2Scene_ReleaseNodeIf1d0(2);
          CommandOpcode_Ids8to17_SlotAny();
          return;
        }
        M2Scene_ReleaseNodeIf1d0(1);
        CommandOpcode_Ids8to17_SlotAny();
        return;
      }
    }
  }
  else {
    if (iVar1 == 1) {
      if (param_1[0x34f] == 2) {
        Player_C_LoadSheathWeaponModel(1);
      }
      Unit_C_RelinkSheathSlotModel(0,0);
      Unit_C_RelinkSheathSlotModel(1,0);
      return;
    }
    if (iVar1 == 2) {
      if (param_1[0x34f] == 1) {
        Unit_C_RelinkSheathSlotModel(0,1);
        Unit_C_RelinkSheathSlotModel(1,1);
      }
      Player_C_LoadSheathWeaponModel(0);
      return;
    }
  }
  return;
}

