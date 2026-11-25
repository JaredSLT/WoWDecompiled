
uint __fastcall notdef_GlyphNameToCode(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  size_t _Count;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  byte local_4c [64];
  byte *local_c;
  byte local_5;
  
  bVar1 = *param_1;
  local_c = param_1;
  local_5 = bVar1;
  pbVar7 = param_1;
  if (((bVar1 == 0x75) && (param_1[1] == 0x6e)) && (param_1[2] == 0x69)) {
    uVar4 = 0;
    pbVar8 = param_1 + 4;
    iVar6 = 4;
    do {
      bVar2 = *pbVar8;
      bVar5 = bVar2 - 0x30;
      if (9 < bVar5) {
        if (5 < (byte)(bVar2 + 0xbf)) break;
        bVar5 = bVar2 - 0x37;
      }
      if (0xf < bVar5) break;
      uVar4 = uVar4 * 0x10 + (uint)bVar5;
      if (iVar6 == 0) {
        return uVar4;
      }
      iVar6 = iVar6 + -1;
      pbVar8 = pbVar8 + 1;
    } while (0 < iVar6);
  }
  while ((bVar1 != 0 && (bVar1 != 0x2e))) {
    bVar1 = pbVar7[1];
    pbVar7 = pbVar7 + 1;
  }
  _Count = (int)pbVar7 - (int)param_1;
  if ((*pbVar7 != 0) && ((int)_Count < 0x40)) {
    _strncpy((char *)local_4c,(char *)param_1,_Count);
    local_4c[_Count] = 0;
    local_c = local_4c;
  }
  iVar6 = 0;
  do {
    pbVar7 = *(byte **)(PTR_PTR_0087eea0 + iVar6 * 4);
    pbVar8 = local_c;
    if (local_5 == *pbVar7) {
      do {
        bVar1 = *pbVar8;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_007dc81d:
          iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_007dc822;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_007dc81d;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_007dc822:
      if (iVar3 == 0) {
        return (uint)(ushort)(&DAT_0081ef70)[iVar6];
      }
    }
    iVar6 = iVar6 + 1;
    if (0x407 < iVar6) {
      return 0;
    }
  } while( true );
}

