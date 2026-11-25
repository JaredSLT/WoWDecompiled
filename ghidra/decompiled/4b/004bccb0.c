
void PetInfo_ToggleAutocastSend2f3(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 != 0) {
    iVar1 = PetInfo_CanControlPet();
    if (iVar1 != 0) {
      puVar2 = (uint *)GetSpellAutocast_FindEntry();
      if ((puVar2 != (uint *)0x0) && (uVar3 = *puVar2, (int)uVar3 < 0)) {
        if ((~(byte)(uVar3 >> 0x1e) & 1) == 0) {
          uVar3 = uVar3 & 0xbfffffff;
        }
        else {
          uVar3 = uVar3 | 0x40000000;
        }
        *puVar2 = uVar3;
        uVar3 = 0;
        do {
          if (((*(uint *)((int)&DAT_00b71438 + uVar3) ^ *puVar2) & 0x3fffffff) == 0) {
            if ((*puVar2 >> 0x1e & 1) == 0) {
              uVar4 = *(uint *)((int)&DAT_00b71438 + uVar3) & 0xbfffffff;
            }
            else {
              uVar4 = *(uint *)((int)&DAT_00b71438 + uVar3) | 0x40000000;
            }
            *(uint *)((int)&DAT_00b71438 + uVar3) = uVar4;
          }
          uVar3 = uVar3 + 4;
        } while (uVar3 < 0x28);
        local_1c = 0;
        local_18 = 0;
        local_14[0] = 0;
        local_14[1] = 0;
        local_14[2] = 0xffffffff;
        CDataStore_AppendU32(0x2f3);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
        CDataStore_AppendU32(local_14[3]);
        CDataStore_AppendU8(*puVar2 >> 0x1e & 0xffffff01);
        local_14[2] = 0;
        TheSendFanIn();
        FrameScript_SignalEvent();
        if (local_14[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
        }
      }
    }
  }
  return;
}

