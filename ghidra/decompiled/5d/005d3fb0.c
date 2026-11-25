
void __thiscall CmsgInitiateTrade_SendGuid(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  ppuVar2 = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(0x116);
  CDataStore_Append8_SendIgnoredGuid(param_2,param_3);
  local_10[2] = 0;
  TheSendFanIn();
  DAT_00c4bed4 = param_3;
  DAT_00c4bed0 = param_2;
  DAT_00c4bec8 = 1;
  DAT_00c4becc = param_1;
  iVar1 = NameCache_GetOrQuery(param_2,param_3,&param_2,NameCache_PostMessageB9,0,0);
  if (iVar1 != 0) {
    Player_C_FormatIndexedMessage(0xb9,iVar1,ppuVar2);
  }
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

