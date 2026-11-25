
undefined4 __thiscall FanEdges_WithinRadiusSq(int param_1,int param_2,int param_3,ushort *param_4)

{
  float *pfVar1;
  ushort *puVar2;
  float10 fVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar2 = param_4;
  pfVar1 = (float *)(*(int *)(param_1 + 0xd0) + (uint)*param_4 * 0xc);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  param_4 = (ushort *)0x0;
  if (param_3 != 2) {
    puVar2 = puVar2 + 2;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0xd0) + (uint)puVar2[-1] * 0xc);
      local_20 = pfVar1[2] - local_8;
      local_24 = pfVar1[1] - local_c;
      local_28 = *pfVar1 - local_10;
      pfVar1 = (float *)(*(int *)(param_1 + 0xd0) + (uint)*puVar2 * 0xc);
      local_14 = pfVar1[2] - local_8;
      local_18 = pfVar1[1] - local_c;
      local_1c = *pfVar1 - local_10;
      fVar3 = (float10)SegmentDistanceSquared(&local_28,&local_1c);
      if (fVar3 < (float10)*(float *)(param_2 + 0xc) * (float10)*(float *)(param_2 + 0xc)) {
        return 1;
      }
      param_4 = (ushort *)((int)param_4 + 1);
      puVar2 = puVar2 + 1;
    } while (param_4 < param_3 - 2U);
  }
  return 0;
}

