
float10 __thiscall CGxFont_CachedKernOrCenteredAdvance(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  float10 fVar6;
  
  uVar3 = (uint)param_2;
  uVar2 = param_3 & 0xffff ^ (int)param_2 << 0x10;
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
         (((uint **)(puVar4 + 5) == &param_2 || (puVar4[5] == uVar2)))) {
        param_2 = puVar4;
        if ((puVar4[6] & 1) != 0) {
          return (float10)(float)puVar4[8];
        }
        goto LAB_005ca4e7;
      }
    }
  }
  param_2 = (uint *)0x0;
LAB_005ca4e7:
  if (*(uint *)(param_1 + 0x38) != 0xffffffff) {
    puVar4 = *(uint **)(*(int *)(param_1 + 0x30) + 8 + (*(uint *)(param_1 + 0x38) & uVar3) * 0xc);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    while ((((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0))) {
      if (*puVar4 == uVar3) {
        FontHash_MetricForCodepoint(uVar3);
        uVar2 = TheTruncateItCalls();
        uVar3 = *(uint *)(param_1 + 0x178);
        if (uVar3 <= uVar2) {
          return (float10)uVar3;
        }
        uVar2 = uVar3 - uVar2;
        if ((uVar2 & 1) != 0) {
          uVar2 = uVar2 - 1;
        }
        uVar3 = uVar3 - (uVar2 >> 1);
        FontHash_MetricForCodepoint(param_3);
        uVar2 = TheTruncateItCalls();
        if (uVar2 < *(uint *)(param_1 + 0x178)) {
          uVar2 = *(uint *)(param_1 + 0x178) - uVar2;
          if ((uVar2 & 1) == 0) {
            return (float10)((uVar2 >> 1) + uVar3);
          }
          return (float10)((uVar2 - 1 >> 1) + uVar3);
        }
        return (float10)uVar3;
      }
      iVar1 = CHARCODEDESC_NodeAtOffset(puVar4);
      puVar4 = *(uint **)(iVar1 + 4);
    }
  }
  if (param_2 == (uint *)0x0) {
    if (*(int *)(param_1 + 0x60) == -1) {
      KERNNODE_ResetFourBuckets();
    }
    uVar5 = *(uint *)(param_1 + 0x60) & uVar3;
    iVar1 = KERNNODE_RehashIfChainOver13(uVar5);
    if (iVar1 != 0) {
      uVar5 = *(uint *)(param_1 + 0x60) & uVar3;
    }
    puVar4 = (uint *)(**(code **)(*(int *)(param_1 + 0x3c) + 4))
                               (*(int *)(param_1 + 0x58) + uVar5 * 0xc,0,0);
    A8bcBucket_RelinkBefore(puVar4,2,0);
    *puVar4 = uVar3;
    param_2 = puVar4;
    if (puVar4 + 5 != &param_3) {
      puVar4[5] = uVar2;
    }
  }
  fVar6 = (float10)DAT_007ffd74;
  param_2[6] = param_2[6] | 1;
  param_2[8] = 0;
  return fVar6;
}

