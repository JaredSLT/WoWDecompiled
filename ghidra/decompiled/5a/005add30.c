
undefined4 Handle_SMSG_FRIEND_STATUS_0068(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  TheByteReader((int)&param_2 + 3);
  TheEightByteReader(&local_c);
  if (DAT_00c28168 != 0) {
    FriendList_DispatchSlotAndFormat(param_2 >> 0x18,local_c,local_8,uVar1);
  }
  return 1;
}

