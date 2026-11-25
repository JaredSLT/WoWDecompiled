
void CharCreate_FillTwelveSectionsForMatch(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  do {
    CharComponent_ClearEquipSlot4a8(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xc);
  Item_SelectAttachThenUpdate_Slots14to18(0,0);
  Item_SelectAttachThenUpdate_Slots14to18(0,0);
  Item_SelectAttachThenUpdate_Slots14to18(0,1);
  uVar2 = 0;
  if (DAT_00c0df54 != 0) {
    iVar3 = DAT_00c0df50;
    while( true ) {
      if (((int)uVar2 < 0) || (iVar1 = iVar3, (int)DAT_00c0df54 <= (int)uVar2)) {
        iVar1 = 0;
      }
      if ((((uint)*(byte *)(iVar1 + 4) == *(uint *)(DAT_00b42078 + 0x18)) &&
          (*(byte *)(iVar1 + 5) == DAT_008380f0)) &&
         ((uint)*(byte *)(iVar1 + 6) == *(uint *)(DAT_00b42078 + 0x1c))) break;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x98;
      if (DAT_00c0df54 <= uVar2) {
        return;
      }
    }
    piVar4 = (int *)(iVar1 + 0x38);
    iVar3 = 0xc;
    do {
      if (0 < *piVar4) {
        CharacterComponent_EquipByInventoryType(piVar4[0xc],*piVar4);
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

