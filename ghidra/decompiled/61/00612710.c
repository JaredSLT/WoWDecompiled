
uint __fastcall Unit_C_CanPlayLootAnim(int param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = Unit_C_IsActivePlayer();
  if (cVar2 == '\0') {
    return (byte)~(byte)((uint)*(undefined4 *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0x1c) & 1;
  }
  uVar3 = TheTypedLookup(*(undefined4 *)(param_1 + 0x1d28),*(undefined4 *)(param_1 + 0x1d2c),0x33ca)
  ;
  if (uVar3 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(uVar3 + 8) + 8);
  if (((uVar1 >> 5 & 1) != 0) && (*(int *)(*(int *)(uVar3 + 0x110) + 0x3c) == 0x11)) {
    return uVar3 & 0xffffff00;
  }
  if (((uVar1 >> 3 & 1) != 0) && (0 < *(int *)(*(uint *)(uVar3 + 0x110) + 0x40))) {
    return *(uint *)(uVar3 + 0x110) & 0xffffff00;
  }
  return CONCAT31((uint3)(uVar1 >> 9),~(byte)(uVar1 >> 1)) & 0xffffff01;
}

