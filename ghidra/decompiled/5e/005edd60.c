
void Player_C_UnwrapGift(undefined4 param_1)

{
  char cVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  cVar1 = Player_C_ItemBagAndSlot(param_1,&param_1,local_14 + 3);
  if (cVar1 != '\0') {
    MasterSoundEffects_PlayNamed();
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0xac);
    CDataStore_AppendU8(param_1);
    CDataStore_AppendU8(local_14[3]);
    local_14[2] = 0;
    TheSendFanIn();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14,&PTR_FUN_007ff9e4);
    }
  }
  return;
}

