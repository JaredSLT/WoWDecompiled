
void Player_FindBagFamilyItem(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [8];
  
  Bag_C_FindItem(Item_C_BagFamilyEquals,&param_1,local_c,&param_2,param_2);
  return;
}

