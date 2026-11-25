
void CharComponent_MapEquipSlotToDisplay(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    CharComponent_ApplyDisplayIdIfInTable(0,param_2);
    return;
  case 2:
    CharComponent_ApplyDisplayIdIfInTable(1,param_2);
    return;
  case 3:
    CharComponent_ApplyDisplayIdIfInTable(2,param_2);
    return;
  case 4:
    CharComponent_ApplyDisplayIdIfInTable(3,param_2);
    return;
  case 5:
    CharComponent_ApplyDisplayIdIfInTable(4,param_2);
    return;
  case 6:
    CharComponent_ApplyDisplayIdIfInTable(5,param_2);
    return;
  case 7:
    CharComponent_ApplyDisplayIdIfInTable(6,param_2);
    return;
  case 8:
    CharComponent_ApplyDisplayIdIfInTable(7,param_2);
    return;
  case 9:
    CharComponent_ApplyDisplayIdIfInTable(8,param_2);
    return;
  case 0xe:
    CharComponent_ApplyDisplayIdIfInTable(10,param_2);
    break;
  case 0x12:
    CharComponent_ApplyDisplayIdIfInTable(9,param_2);
    return;
  }
  return;
}

