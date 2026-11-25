
undefined4 Cmd_ToggleZoneBoundaryVisuals(void)

{
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  uint local_8;
  
  if ((DAT_00c7b2a4 & 0x40000) == 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 | 0x40000;
    local_8 = CONCAT31(local_8._1_3_,1);
  }
  else {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffbffff;
    local_8 = local_8 & 0xffffff00;
  }
  local_1c = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0xffffffff;
  CDataStore_AppendU32(10);
  CDataStore_AppendU8(local_8);
  local_14[2] = 0;
  TheSendFanIn();
  if (local_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14,&PTR_FUN_007ff9e4);
  }
  return 1;
}

