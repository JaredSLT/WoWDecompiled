
void Bag_C_FindItemByPair(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  Bag_C_FindItem(ItemStats_MatchClassSubclassMask,&local_c,param_3,param_4,param_5);
  return;
}

