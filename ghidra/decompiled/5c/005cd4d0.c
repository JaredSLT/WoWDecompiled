
uint __thiscall CGxFont_SetSelectRangePaintFlags(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  
  if ((-1 < param_2) && (-1 < param_3)) {
    if ((param_2 == *(int *)(param_1 + 0x68)) && (param_3 == *(int *)(param_1 + 0x6c))) {
      return 0;
    }
    *(int *)(param_1 + 0x6c) = param_3;
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xfffffff7 | 0x20;
    *(int *)(param_1 + 0x68) = param_2;
    if (*(int *)(param_1 + 0x90) == 0) {
      FontGlyphCache_ClearEightAndMarkers();
      CGxFont_RelayoutZeroC0HasLines();
    }
    if (*(int *)(param_1 + 0x9c) == 0) {
      return 0xffffffff;
    }
    bVar2 = *(byte *)(param_1 + 0x2f);
    iVar3 = *(int *)(param_1 + 0x90);
    bVar4 = TheTruncateItCalls();
    param_2 = param_2 * 4;
    uVar6 = 0;
    if (0 < iVar3) {
      do {
        if ((int)uVar6 < param_2) {
          SlotTable_StoreFlagByte(*(int *)(param_1 + 0x94) + uVar6 * 8,bVar2);
        }
        else if ((bVar2 == 0) || (param_2 + param_3 * 4 <= (int)uVar6)) {
          iVar1 = *(int *)(param_1 + 0x94) + uVar6 * 8;
          cVar5 = SlotTable_LoadFlagByte(iVar1);
          if (cVar5 == '\0') break;
          SlotTable_StoreFlagByte(iVar1,bVar2);
        }
        else {
          SlotTable_StoreFlagByte(*(int *)(param_1 + 0x94) + uVar6 * 8,bVar2);
          if ((uVar6 & 1) != 0) {
            if (bVar4 < bVar2) {
              bVar2 = bVar2 - bVar4;
            }
            else {
              bVar2 = 0;
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar3);
    }
    if (param_2 < iVar3) {
      return (uint)(iVar3 < param_2 + param_3 * 4);
    }
  }
  return 2;
}

