
int PartyFrame_CountOccupiedSlots(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00bc6f48 + uVar2) != 0 || *(int *)((int)&DAT_00bc6f4c + uVar2) != 0) {
      iVar1 = iVar1 + 1;
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x20);
  return iVar1;
}

