
/* Twelve shorts per cell, four triangles around the inner vertex at 0x121.
   Not six indices. The plate comment in the project records the same order. */

void TerrainGrid_Upload16x16IndexTris(void)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int local_8;
  
  psVar1 = (short *)CGxDevice_CallVfuncA8();
  sVar4 = 0x121;
  sVar6 = 0;
  local_8 = 0x10;
  do {
    sVar3 = sVar6 + 0x12;
    iVar5 = 0x10;
    psVar2 = psVar1;
    do {
      sVar7 = sVar6;
      *psVar2 = sVar4;
      psVar2[1] = sVar3 + -0x11;
      psVar2[2] = sVar7;
      psVar2[3] = sVar4;
      psVar2[4] = sVar3;
      psVar2[5] = sVar3 + -0x11;
      psVar2[6] = sVar4;
      psVar2[7] = sVar3 + -1;
      psVar2[8] = sVar3;
      psVar2[9] = sVar4;
      psVar2[10] = sVar7;
      psVar1 = psVar2 + 0xc;
      psVar2[0xb] = sVar3 + -1;
      sVar4 = sVar4 + 1;
      sVar3 = sVar3 + 1;
      iVar5 = iVar5 + -1;
      psVar2 = psVar1;
      sVar6 = sVar7 + 1;
    } while (iVar5 != 0);
    sVar6 = sVar7 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  CGxDevice_VtableAcThenSetByte1c();
  SetByte1AtField1C();
  return;
}

