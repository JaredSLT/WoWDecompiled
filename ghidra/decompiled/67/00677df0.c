
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MapWeather_SpawnSnowFlakes(int param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_c;
  
  fVar2 = DAT_00c62510;
  fVar1 = (float)(0x1800 - *(int *)(param_1 + 0x3000c));
  if (fVar1 < param_2) {
    param_2 = fVar1;
  }
  local_c = (int)ROUND(param_2 - _DAT_008680e8);
  if (0 < local_c) {
    do {
      uVar4 = DAT_00882668 >> 8 & 0xff;
      iVar3 = (DAT_00882668 >> 0x18) - 4;
      uVar6 = DAT_00882668 >> 0x10 & 0xff;
      uVar5 = uVar6 - 0xc;
      if (iVar3 < 0) {
        iVar3 = (DAT_00882668 >> 0x18) + 0xb8;
      }
      param_2 = (float)(uVar4 - 0x18);
      if ((int)uVar5 < 0) {
        uVar5 = uVar6 + 200;
      }
      uVar6 = (DAT_00882668 & 0xff) - 0x1c;
      if ((int)param_2 < 0) {
        param_2 = (float)(uVar4 + 0xd4);
      }
      if ((int)uVar6 < 0) {
        uVar6 = (DAT_00882668 & 0xff) + 0xd8;
      }
      DAT_00882664 = DAT_00882664 +
                     ((*(uint *)(&DAT_00802700 + (int)param_2) >> 0x1d |
                      *(uint *)(&DAT_00802700 + (int)param_2) << 3) ^
                      (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e |
                      *(uint *)(&DAT_00802700 + uVar5) << 2) ^ *(uint *)(&DAT_00802700 + uVar6) ^
                     (*(uint *)(&DAT_00802700 + iVar3) >> 0x1f |
                     *(uint *)(&DAT_00802700 + iVar3) * 2));
      DAT_00882668 = ((iVar3 << 8 | uVar5) << 8 | (uint)param_2) << 8 | uVar6;
      iVar3 = *(int *)(param_1 + 0x3000c) * 0x20 + 0xc + param_1;
      MapWeather_PlaceSnowFlake(iVar3,((float)(DAT_00882664 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * fVar2 +
                         *(float *)(param_1 + 0x30018),param_3,param_4);
      fVar1 = DAT_007ffd74;
      if (DAT_007ffd74 < *(float *)(iVar3 + 0x1c)) {
        fVar1 = *(float *)(iVar3 + 0x1c);
      }
      uVar7 = Weather_RoundBiasScale(fVar1 + _DAT_008029b0);
      uVar4 = extraout_ECX;
      if (extraout_ECX < (uint)((int)uVar7 + *(int *)(param_1 + 0x30010))) {
        iVar3 = Weather_RoundBiasScale((int)((ulonglong)uVar7 >> 0x20));
        uVar4 = iVar3 + *(int *)(param_1 + 0x30010);
      }
      *(uint *)(param_1 + 0x30014) = uVar4;
      local_c = local_c + -1;
      *(int *)(param_1 + 0x3000c) = *(int *)(param_1 + 0x3000c) + 1;
    } while (local_c != 0);
  }
  *(float *)(param_1 + 0x30018) = fVar2 + *(float *)(param_1 + 0x30018);
  return;
}

