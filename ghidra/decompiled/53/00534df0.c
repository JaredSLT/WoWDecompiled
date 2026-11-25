
uint __fastcall SetUnitBuff_LowByte1IfSlotsClear(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x18));
  if ((-1 < *(char *)(param_1 + 0x18)) && ((*(uint *)(param_1 + 0x1c) & 0x10000000) == 0)) {
    uVar3 = 0;
    puVar2 = (uint *)(param_1 + 0x16c);
    while (((uVar1 = *puVar2, uVar1 != 0x2c && (uVar1 != 0x2d)) && (uVar1 != 0x97))) {
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
      if (2 < uVar3) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

