
void CharacterComponent_EquipByInventoryType(undefined4 param_1,int param_2)

{
  CharComponent_MapInvTypeToBodySlot(param_1);
  if (0 < param_2) {
    switch(param_1) {
    case 1:
      CharComponent_ApplyDisplayIdIfInTable(0,param_2);
      return;
    case 3:
      CharComponent_ApplyDisplayIdIfInTable(1,param_2);
      return;
    case 4:
      CharComponent_ApplyDisplayIdIfInTable(2,param_2);
      return;
    case 5:
    case 0x14:
      CharComponent_ApplyDisplayIdIfInTable(3,param_2);
      return;
    case 6:
      CharComponent_ApplyDisplayIdIfInTable(4,param_2);
      return;
    case 7:
      CharComponent_ApplyDisplayIdIfInTable(5,param_2);
      return;
    case 8:
      CharComponent_ApplyDisplayIdIfInTable(6,param_2);
      return;
    case 9:
      CharComponent_ApplyDisplayIdIfInTable(7,param_2);
      return;
    case 10:
      CharComponent_ApplyDisplayIdIfInTable(8,param_2);
      return;
    case 0xd:
    case 0x11:
    case 0x15:
      Item_LoadWeaponComponentSlot15(param_2);
      return;
    case 0xe:
      Item_LoadShieldComponentSlot16(param_2);
      return;
    case 0x10:
      CharComponent_ApplyDisplayIdIfInTable(10,param_2);
      break;
    case 0x13:
      CharComponent_ApplyDisplayIdIfInTable(9,param_2);
      return;
    case 0x16:
      Item_LoadOffhandComponentSlot16(param_2);
      return;
    }
  }
  return;
}

