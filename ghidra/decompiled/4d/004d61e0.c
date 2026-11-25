
uint Faction_PeaceForcedBit(void)

{
  uint uVar1;
  
  uVar1 = Faction_IdAtIndex();
  if ((-1 < (int)uVar1) && ((int)uVar1 < 0x40)) {
    return *(byte *)(&DAT_00b73294 + uVar1 * 4) >> 4 & 1;
  }
  return uVar1 & 0xffffff00;
}

