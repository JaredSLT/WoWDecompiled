
void __thiscall AaBsp_ClipSegment_AppendLeaf(int param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  ushort uVar5;
  ushort *puVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  puVar6 = (ushort *)(param_2 * 0x10 + *(int *)(param_1 + 4));
  uVar5 = *puVar6;
  local_8 = param_1;
  if ((uVar5 & 4) == 0) {
    pfVar1 = param_3 + 3;
    do {
      uVar4 = uVar5 & 3;
      local_18 = (float)(&DAT_00ca03bc)[uVar4 * 3];
      local_14 = (float)(&DAT_00ca03c0)[uVar4 * 3];
      local_10 = (float)(&DAT_00ca03c4)[uVar4 * 3];
      fVar2 = local_18 * *param_3 + local_10 * param_3[2] + local_14 * param_3[1] +
              *(float *)(puVar6 + 6);
      fVar3 = local_14 * param_3[4] + local_18 * *pfVar1 + local_10 * param_3[5] +
              *(float *)(puVar6 + 6);
      if ((fVar2 == DAT_007ffd74) && (fVar3 == DAT_007ffd74)) {
        if (puVar6[2] != 0xffff) {
          AaBsp_ClipSegment_AppendLeaf(puVar6[2],param_3);
          param_1 = local_8;
        }
        if (puVar6[1] == 0xffff) {
          return;
        }
        uVar5 = puVar6[2];
      }
      else {
        if ((int)((uint)fVar3 ^ (uint)fVar2) < 0) {
          fVar3 = fVar2 / (fVar2 - fVar3);
          local_24 = (*pfVar1 - *param_3) * fVar3 + *param_3;
          local_20 = (param_3[4] - param_3[1]) * fVar3 + param_3[1];
          local_1c = (param_3[5] - param_3[2]) * fVar3 + param_3[2];
          local_14 = local_24;
          local_10 = local_20;
          local_c = local_1c;
          if (fVar2 <= DAT_007ffd74) {
            if (puVar6[1] != 0xffff) {
              local_30 = *param_3;
              local_2c = param_3[1];
              local_28 = param_3[2];
              AaBsp_ClipSegment_AppendLeaf(puVar6[1],&local_30);
            }
            uVar5 = puVar6[2];
          }
          else {
            if (puVar6[2] != 0xffff) {
              local_30 = *param_3;
              local_2c = param_3[1];
              local_28 = param_3[2];
              AaBsp_ClipSegment_AppendLeaf(puVar6[2],&local_30);
            }
            uVar5 = puVar6[1];
          }
          if (uVar5 != 0xffff) {
            local_2c = local_10;
            local_24 = *pfVar1;
            local_1c = param_3[5];
            local_30 = local_14;
            local_28 = local_c;
            local_20 = param_3[4];
            AaBsp_ClipSegment_AppendLeaf(uVar5,&local_30);
          }
          return;
        }
        if (fVar2 <= DAT_007ffd74) {
          uVar5 = puVar6[1];
        }
        else {
          uVar5 = puVar6[2];
        }
        if (uVar5 == 0xffff) {
          return;
        }
      }
      puVar6 = (ushort *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
      uVar5 = *puVar6;
    } while ((uVar5 & 4) == 0);
  }
  AppendUnmasked_into_DAT_00c9e3a0(puVar6);
  return;
}

