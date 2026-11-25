
uint __thiscall PendingLootRoll_FindGuidSlot(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (((DAT_00c4dc04 & 1) != 0) || (uVar1 = DAT_00c4dc04, DAT_00c4dc04 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      return 0;
    }
    if ((*(int *)(uVar1 + 0x10) == param_2) &&
       ((*(int *)(uVar1 + 0x14) == param_3 && (*(int *)(uVar1 + 0x18) == param_1)))) break;
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}

