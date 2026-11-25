
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall RainDrop_PlaceCount_MaybeSplash_3600c(undefined4 param_1,int param_2,int param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined8 uVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float fStack_10;
  float local_c;
  undefined4 local_8;
  
  local_c = DAT_00c62510;
  local_14 = (float)(0x1800 - *(int *)(param_2 + 0x3600c));
  fStack_10 = 0.0;
  if ((float)(uint)local_14 < param_4) {
    param_4 = (float)(uint)local_14;
  }
  param_4 = (float)(int)ROUND(param_4 - _DAT_008680e8);
  local_8 = param_1;
  if (0 < (int)param_4) {
    do {
      uVar3 = CRandom__uint32();
      pfVar1 = (float *)(param_2 + 0xc + *(int *)(param_2 + 0x3600c) * 0x24);
      RainDrop_PlaceWithWind(pfVar1,((float)(uVar3 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * local_c +
                          *(float *)(param_2 + 0x36018));
      uVar5 = Weather_RoundBiasScale(-(_DAT_0080ff74 / pfVar1[5]) + pfVar1[8]);
      uVar3 = extraout_ECX;
      if (extraout_ECX < (uint)((int)uVar5 + *(int *)(param_2 + 0x36010))) {
        iVar4 = Weather_RoundBiasScale((int)((ulonglong)uVar5 >> 0x20));
        uVar3 = iVar4 + *(int *)(param_2 + 0x36010);
      }
      *(uint *)(param_2 + 0x36014) = uVar3;
      if (((pfVar1[7] != pfVar1[8]) && (*(char *)(DAT_00c6326c + 0x74) == '\0')) &&
         (*(float *)(DAT_00c6326c + 100) * *(float *)(DAT_00c6326c + 100) +
          *(float *)(DAT_00c6326c + 0x60) * *(float *)(DAT_00c6326c + 0x60) +
          *(float *)(DAT_00c6326c + 0x5c) * *(float *)(DAT_00c6326c + 0x5c) <= _DAT_00801628)) {
        fVar2 = pfVar1[8] - pfVar1[7];
        iVar4 = param_3 + 0xc + *(int *)(param_3 + 0x2400c) * 0x18;
        local_14 = fVar2 * pfVar1[4];
        fStack_10 = fVar2 * pfVar1[5];
        local_24 = fVar2 * pfVar1[3] + *pfVar1;
        local_20 = local_14 + pfVar1[1];
        local_1c = fStack_10 + pfVar1[2];
        *(int *)(param_3 + 0x2400c) = *(int *)(param_3 + 0x2400c) + 1;
        StoreParam2Span_DAT_008029b0_and_copy3(iVar4,pfVar1[8],&local_24);
        uVar5 = Weather_RoundBiasScale(*(undefined4 *)(iVar4 + 0x14));
        uVar3 = extraout_ECX_00;
        if (extraout_ECX_00 < (uint)((int)uVar5 + *(int *)(param_3 + 0x24010))) {
          iVar4 = Weather_RoundBiasScale(*(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 0x14));
          uVar3 = iVar4 + *(int *)(param_3 + 0x24010);
        }
        *(uint *)(param_3 + 0x24014) = uVar3;
      }
      param_4 = (float)((int)param_4 + -1);
      *(int *)(param_2 + 0x3600c) = *(int *)(param_2 + 0x3600c) + 1;
    } while (param_4 != 0.0);
  }
  *(float *)(param_2 + 0x36018) = local_c + *(float *)(param_2 + 0x36018);
  return;
}

