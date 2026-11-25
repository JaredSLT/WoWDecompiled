
void __fastcall FriendList_OnRemoveFriendResult(undefined4 param_1,undefined4 *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_4 == '\0') {
    if (param_3 != 0x1d1) {
      Player_C_FormatIndexedMessage(0x10b);
    }
    if (DAT_00c28168 != 0) {
      FriendList_DecPendingFriendsQsort();
      Send_Opcode006a_TwoU32(*param_2,param_2[1]);
      return;
    }
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    uVar1 = NameCache_GetOrQuery(*param_2,param_2[1],&uStack_18,0,0,0);
    if (DAT_00c28168 != 0) {
      FriendList_SetNameByGuid(*param_2,param_2[1],uVar1);
      FriendList_DecPendingFriendsQsort();
    }
    if (param_3 != 0x1d1) {
      Player_C_FormatIndexedMessage(param_3,uVar1,uVar1);
    }
  }
  return;
}

