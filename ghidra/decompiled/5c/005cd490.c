
uint __thiscall SlotTable_LoadFlagByte(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  uint uVar2;
  
  bVar1 = *param_2;
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),bVar1);
  if (((bVar1 < 8) && (uVar2 = *(uint *)(param_1 + 0xa0 + (uint)bVar1 * 4), uVar2 != 0)) &&
     (*(uint *)(param_2 + 4) < *(uint *)(uVar2 + 0x1c))) {
    return CONCAT31((int3)(uVar2 >> 8),
                    *(undefined1 *)(*(int *)(uVar2 + 0x20) + 3 + *(uint *)(param_2 + 4) * 4));
  }
  return uVar2 & 0xffffff00;
}

