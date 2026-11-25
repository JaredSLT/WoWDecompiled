
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_SendBattlefieldStatus(void)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  DAT_00b6eba0 = 0;
  DAT_00b6eba4 = 0;
  DAT_00b6eba8 = 0;
  DAT_00b6ebac = 0;
  DAT_00b6ebb0 = 0;
  DAT_00b6ebb4 = 0;
  DAT_00b6ebc8 = 0;
  DAT_00b6ebcc = 0;
  DAT_00b6ebd0 = 0;
  DAT_008457d0 = 0xffffffff;
  _DAT_00b6e870 = 0;
  _DAT_00b6e874 = 0;
  _DAT_00b6e878 = 0;
  if ((DAT_00b6ebd4 != 0) && (uVar1 = 0, DAT_00b6ebc0 != 0)) {
    do {
      NameCache_CancelCallback(*(undefined4 *)(&DAT_00b6e880)[uVar1],((undefined4 *)(&DAT_00b6e880)[uVar1])[1],
                   thunk_BattlefieldInfo_DecNameWaitThenResolve,0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b6ebc0);
  }
  DAT_00b6ebc0 = 0;
  DAT_00b6ebc4 = 0;
  DAT_00b6ebd4 = 0;
  DAT_00b6ebd8 = 0;
  DAT_00b6ebdc = 0;
  DAT_00b6e6d8 = 0;
  DAT_00b6e6dc = 0;
  DAT_00b6eb94 = 0;
  DAT_00b6eb98 = 0;
  DAT_00b6ebe0 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x2d3);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

