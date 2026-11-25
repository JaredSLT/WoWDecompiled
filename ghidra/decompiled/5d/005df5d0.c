
void Player_C_VendorOrSellCursor(undefined4 *param_1)

{
  longlong lVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  lVar1 = CursorItem_ReturnGuidIfArmed();
  if (lVar1 != 0) {
    CmsgSellItem_SendVendorItemCount(*param_1,param_1[1],lVar1);
    Player_C_SetCursorObject(0,0,0,0,0);
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x19e);
  CDataStore_Append8_SendIgnoredGuid(*param_1,param_1[1]);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

