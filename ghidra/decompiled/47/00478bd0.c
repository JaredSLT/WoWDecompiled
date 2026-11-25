
void CharComponent_ClearEquipDisplay(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    CharComponent_ClearEquipSlot4a8(0);
    return;
  case 2:
    CharComponent_ClearEquipSlot4a8(1);
    return;
  case 3:
    CharComponent_ClearEquipSlot4a8(2);
    return;
  case 4:
    CharComponent_ClearEquipSlot4a8(3);
    return;
  case 5:
    CharComponent_ClearEquipSlot4a8(4);
    return;
  case 6:
    CharComponent_ClearEquipSlot4a8(5);
    return;
  case 7:
    CharComponent_ClearEquipSlot4a8(6);
    return;
  case 8:
    CharComponent_ClearEquipSlot4a8(7);
    return;
  case 9:
    CharComponent_ClearEquipSlot4a8(8);
    return;
  case 0xe:
    CharComponent_ClearEquipSlot4a8(10);
    break;
  case 0x12:
    CharComponent_ClearEquipSlot4a8(9);
    return;
  }
  return;
}

