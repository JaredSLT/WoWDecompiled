
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Prize_SetPendingAndSend334(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  GameUI_SetInteractGuid(DAT_00b71c38);
  _DAT_00b71cb8 = param_1;
  _DAT_00b71cbc = param_2;
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x334);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

