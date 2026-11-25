
bool __fastcall PetInfo_PlaceActionSend174(uint param_1,uint *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  uint *local_8;
  
  local_8 = param_2;
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 == 0) {
    return false;
  }
  if ((param_3 != 0) && (iVar2 = PetInfo_CanControlPet(), iVar2 == 0)) {
    return false;
  }
  uVar5 = *param_2;
  if (uVar5 == (&DAT_00b71438)[param_1]) {
    return false;
  }
  bVar1 = *(byte *)((int)param_2 + 3) & 0x3f;
  if ((((bVar1 == 1) && ((int)(uVar5 & 0xffff) <= DAT_00c0d78c)) &&
      (iVar2 = *(int *)(DAT_00c0d788 + (uVar5 & 0xffff) * 4), iVar2 != 0)) &&
     ((*(byte *)(iVar2 + 0x18) & 0x40) != 0)) {
    return false;
  }
  uVar6 = 0xffffffff;
  if ((bVar1 != 1) || ((uVar5 & 0xffff) != 0)) {
    uVar3 = 0;
    do {
      if ((((&DAT_00b71438)[uVar3] & 0x3fffffff) == (uVar5 & 0x3fffffff)) && (uVar3 != param_1)) {
        (&DAT_00b71438)[uVar3] = 0;
        uVar6 = uVar3;
        if (-1 < (int)uVar3) goto LAB_004bcac3;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
  }
  bVar1 = *(byte *)((int)&DAT_00b71438 + param_1 * 4 + 3) & 0x3f;
  if ((bVar1 == 6) || (uVar3 = uVar6, bVar1 == 7)) {
    uVar5 = 0;
    pbVar4 = (byte *)((int)&DAT_00b71438 + 3);
    do {
      if ((((*pbVar4 & 0x3f) != 6) && ((*pbVar4 & 0x3f) != 7)) &&
         (uVar3 = uVar5, (*(uint *)(pbVar4 + -3) & 0xffff) == 0)) break;
      uVar5 = uVar5 + 1;
      pbVar4 = pbVar4 + 4;
      uVar3 = uVar6;
    } while (uVar5 < 10);
    if ((int)uVar3 < 0) {
      return false;
    }
LAB_004bcac3:
    (&DAT_00b71438)[uVar3] = (&DAT_00b71438)[param_1];
  }
  (&DAT_00b71438)[param_1] = *local_8;
  if (param_3 != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x174);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
    if (-1 < (int)uVar3) {
      CDataStore_AppendU32_SendChat(uVar3);
      CDataStore_AppendU32_SendChat((&DAT_00b71438)[uVar3]);
    }
    CDataStore_AppendU32_SendChat(param_1);
    CDataStore_AppendU32_SendChat((&DAT_00b71438)[param_1]);
    local_14[2] = 0;
    TheSendFanIn();
    FrameScript_SignalEvent();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return (int)uVar3 < 0;
}

