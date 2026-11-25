
undefined4 ActionBarToggles_Send2bf(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  uint local_8;
  
  local_8 = local_8 & 0xffffff00;
  uVar3 = 0;
  do {
    uVar1 = uVar3 + 1;
    iVar2 = FrameScript_CoerceEnabled(0);
    if (iVar2 != 0) {
      local_8 = CONCAT31(local_8._1_3_,(byte)local_8 | '\x01' << ((byte)uVar3 & 0x1f));
    }
    uVar3 = uVar1;
  } while (uVar1 < 4);
  local_1c = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0xffffffff;
  CDataStore_AppendU32(0x2bf);
  CDataStore_AppendU8(local_8);
  local_14[2] = 0;
  TheSendFanIn();
  if (local_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14,&PTR_FUN_007ff9e4);
  }
  return 0;
}

