
undefined4 __fastcall UnpackZeroRuns_StoreBeLen_Return0_IfLt5(byte *param_1,uint *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (param_4 < 5) {
    return 0;
  }
  uVar2 = (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8 |
          (uint)param_3[3];
  pbVar5 = param_3 + 4;
  *param_2 = uVar2;
  while (pbVar5 < param_3 + param_4) {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    uVar4 = (bVar1 & 0x7f) + 0x20;
    if (uVar2 <= uVar4) {
      uVar4 = uVar2;
    }
    if ((char)bVar1 < '\0') {
      pbVar6 = pbVar5;
      pbVar7 = param_1;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pbVar7 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      pbVar5 = pbVar5 + uVar4;
    }
    else {
      pbVar6 = param_1;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6 = pbVar6 + 4;
      }
      for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pbVar6 = 0;
        pbVar6 = pbVar6 + 1;
      }
    }
    param_1 = param_1 + uVar4;
    uVar2 = uVar2 - uVar4;
  }
  return 1;
}

