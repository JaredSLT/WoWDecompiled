
float10 __thiscall CGxFont_CacheKernAdvance(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  float10 fVar6;
  uint local_18 [2];
  uint local_10;
  float local_c;
  int local_8;
  
  uVar1 = (uint)param_2;
  local_10 = (uint)param_3 & 0xffff ^ (int)param_2 << 0x10;
  if (*(uint *)(param_1 + 0x60) != 0xffffffff) {
    puVar4 = *(uint **)(*(int *)(param_1 + 0x58) + (*(uint *)(param_1 + 0x60) & (uint)param_2) * 0xc
                       + 8);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
        puVar4 = *(uint **)((int)puVar4 +
                           *(int *)(*(int *)(param_1 + 0x58) +
                                   (*(uint *)(param_1 + 0x60) & (uint)param_2) * 0xc) + 4)) {
      if (((uint *)*puVar4 == param_2) &&
         (((uint **)(puVar4 + 5) == &param_2 || (puVar4[5] == local_10)))) {
        param_2 = puVar4;
        if ((puVar4[6] & 2) != 0) {
          return (float10)(float)puVar4[7];
        }
        goto LAB_005ca30c;
      }
    }
  }
  param_2 = (uint *)0x0;
LAB_005ca30c:
  local_8 = param_1;
  iVar2 = SErr57_ReturnField24();
  local_c = (float)FT_Face_ForwardCharmapMethod();
  uVar3 = FT_Face_ForwardCharmapMethod();
  local_18[0] = 0;
  if ((*(byte *)(iVar2 + 8) & 0x40) != 0) {
    Size_RequestMetricsOrAlign(uVar3,2,local_18);
    local_18[0] = (-1 < (int)local_18[0]) - 1 & local_18[0];
  }
  iVar2 = local_8;
  fVar6 = (float10)FontHash_MetricForCodepoint();
  puVar4 = param_2;
  local_c = (float)((float10)(int)local_18[0] * (float10)*(float *)(iVar2 + 0x188) + fVar6);
  if (param_2 == (uint *)0x0) {
    if (*(int *)(param_1 + 0x60) == -1) {
      *(undefined4 *)(param_1 + 0x60) = 3;
      KERNNODE_ResizeBucketCount();
      param_3 = puVar4;
      uVar5 = 0;
      do {
        A8bcBucket_RetargetBase();
        uVar5 = uVar5 + 1;
        param_3 = param_3 + 3;
      } while (uVar5 <= *(uint *)(param_1 + 0x60));
    }
    uVar5 = *(uint *)(param_1 + 0x60);
    iVar2 = KERNNODE_RehashIfChainOver13();
    if (iVar2 != 0) {
      uVar5 = *(uint *)(param_1 + 0x60);
    }
    puVar4 = (uint *)(**(code **)(*(int *)(param_1 + 0x3c) + 4))
                               (*(int *)(param_1 + 0x58) + (uVar5 & uVar1) * 0xc,0,0);
    A8bcBucket_RelinkBefore(puVar4,2,0);
    *puVar4 = uVar1;
    param_2 = puVar4;
    if ((uint **)(puVar4 + 5) != &param_3) {
      puVar4[5] = local_10;
    }
  }
  puVar4 = param_2;
  param_2[6] = param_2[6] | 2;
  fVar6 = (float10)Crt_Step_2((double)local_c);
  puVar4[7] = (uint)(float)fVar6;
  return fVar6;
}

