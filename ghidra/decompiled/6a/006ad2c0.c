
byte OrByte_MapObjHitsThenTerrainIfF0f00(uint param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = 0;
  if ((param_1 & 0xf0 | 0xf0000) != 0) {
    bVar1 = MapObjList_AabbThenOrSlotHit(param_1);
  }
  if ((param_1 & 0xf0f00) != 0) {
    bVar2 = CellGrid_OrAdtHitByte(param_1);
    bVar1 = bVar1 | bVar2;
  }
  return bVar1;
}

