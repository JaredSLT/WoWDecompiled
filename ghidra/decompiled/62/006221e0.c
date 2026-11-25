
void Item_C_ClearBit0ForEntry(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = 0;
  Bag_C_FindItemCallerPred(Player_C_ClearAutoEquipBit314,&local_c,param_2);
  return;
}

