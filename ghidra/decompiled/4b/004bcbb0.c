
void __fastcall PetInfo_ToggleBit30_Send174(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  local_14[3] = param_1;
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 != 0) {
    iVar2 = PetInfo_CanControlPet();
    if (((iVar2 != 0) && (puVar1 = &DAT_00b71438 + param_1, puVar1 != (uint *)0x0)) &&
       (uVar3 = *puVar1, (int)uVar3 < 0)) {
      if ((~(byte)(uVar3 >> 0x1e) & 1) == 0) {
        uVar3 = uVar3 & 0xbfffffff;
      }
      else {
        uVar3 = uVar3 | 0x40000000;
      }
      *puVar1 = uVar3;
      ReplaceMatch_DAT_00b7142c_Mask_3f000000();
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0xffffffff;
      CDataStore_AppendU32(0x174);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
      CDataStore_AppendU32_SendChat(local_14[3]);
      CDataStore_AppendU32_SendChat(*puVar1);
      local_14[2] = 0;
      TheSendFanIn();
      FrameScript_SignalEvent();
      if (local_14[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      }
    }
  }
  return;
}

