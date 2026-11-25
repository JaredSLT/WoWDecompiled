
undefined4 OfferPetition(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  local_18[3] = DAT_00bdce10;
  local_8 = DAT_00bdce14;
  if ((DAT_00bdce10 != 0 || DAT_00bdce14 != 0) && (DAT_00b4e2d8 != 0 || DAT_00b4e2dc != 0)) {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar4,uVar5);
    if (iVar2 != 0) {
      iVar3 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0x11b);
      if (iVar3 == 0) {
        Player_C_FormatIndexedMessage(0x7d);
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) != 0) {
        if (iVar2 == iVar3) {
          Player_C_FormatIndexedMessage(0x147);
          return 0;
        }
        cVar1 = Unit_C_PlayersShareFaction(iVar3);
        if (cVar1 == '\0') {
          Player_C_FormatIndexedMessage(0x6d);
          return 0;
        }
        if (*(int *)(*(int *)(iVar3 + 0xe68) + 0xc) != 0) {
          uVar5 = Object_C_GetNameOrUnknown(0);
          Player_C_FormatIndexedMessage(0x50,uVar5);
          return 0;
        }
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x1c3);
        CDataStore_Append8_SendIgnoredGuid(local_18[3],local_8);
        CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(iVar3 + 8),(*(undefined4 **)(iVar3 + 8))[1]);
        local_18[2] = 0;
        TheSendFanIn();
        uVar5 = Object_C_GetNameOrUnknown(0);
        Player_C_FormatIndexedMessage(0x141,uVar5);
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        }
      }
    }
  }
  return 0;
}

