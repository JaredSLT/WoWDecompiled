
void __fastcall Unit_C_ApplyOccupiedAuraSlots(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0xa4;
  do {
    if (*(int *)(uVar1 + *(int *)(param_1 + 0x110)) != 0) {
      Player_C_ApplyAuraSlot(iVar2);
    }
    uVar1 = uVar1 + 4;
    iVar2 = iVar2 + 1;
  } while (uVar1 < 0x164);
  return;
}

