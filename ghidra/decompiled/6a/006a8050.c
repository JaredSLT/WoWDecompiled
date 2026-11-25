
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMapLight_AccumWorldOrByteDir(int param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *puVar4;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    CMapObj_RebuildLightRecsClearBit1();
  }
  iVar1 = DAT_00c89ef0;
  if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
    local_14 = *(float *)(DAT_00c89ef0 + 0xac);
    local_10 = *(float *)(DAT_00c89ef0 + 0xb0);
    local_c = *(float *)(DAT_00c89ef0 + 0xb4);
    LightState_AccumAmbient(&local_14);
    local_24 = *(float *)(param_1 + 0xa4);
    local_20 = *(undefined4 *)(iVar1 + 0xa0);
    local_1c = *(undefined4 *)(iVar1 + 0xa4);
    local_18 = *(undefined4 *)(iVar1 + 0xa8);
    local_14 = *(float *)(iVar1 + 0xb8);
    local_2c = local_14 * local_24;
    local_10 = *(float *)(iVar1 + 0xbc);
    local_c = *(float *)(iVar1 + 0xc0);
    local_28 = local_10 * local_24;
    puVar4 = &local_20;
    local_24 = local_c * local_24;
    pfVar2 = &local_2c;
  }
  else {
    local_8 = (uint)*(byte *)(param_1 + 0x9c);
    local_14 = (float)*(byte *)(param_1 + 0x9e) * _DAT_008026c8;
    local_10 = (float)*(byte *)(param_1 + 0x9d) * _DAT_008026c8;
    local_c = (float)local_8 * _DAT_008026c8;
    LightState_AccumAmbient(&local_14);
    puVar4 = &DAT_00ca816c;
    pfVar2 = &local_14;
    local_14 = (float)*(byte *)(param_1 + 0xa2) * _DAT_008026c8;
    local_10 = (float)*(byte *)(param_1 + 0xa1) * _DAT_008026c8;
    local_c = (float)*(byte *)(param_1 + 0xa0) * _DAT_008026c8;
  }
  LightState_AccumWeightedDir(pfVar2,puVar4);
  uVar3 = *(uint *)(param_1 + 0x84);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*(int *)(param_1 + 0x7c) + uVar3 + 4)
      ) {
    if (*(int *)(uVar3 + 100) != 0) {
      LightState_AccumOrInsertPoint(uVar3 + 4);
    }
  }
  return;
}

