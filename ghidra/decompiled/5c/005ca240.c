
float10 __thiscall FontHash_MetricForCodepoint(int param_1,uint param_2)

{
  uint *puVar1;
  float10 fVar2;
  
  if (*(uint *)(param_1 + 0x38) != 0xffffffff) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0x30) + (*(uint *)(param_1 + 0x38) & param_2) * 0xc + 8);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(*(int *)(param_1 + 0x30) +
                                   (*(uint *)(param_1 + 0x38) & param_2) * 0xc) + 4)) {
      if (*puVar1 == param_2) {
        fVar2 = (float10)FontHash_MetricPlusOutlineBit(puVar1 + 0xe);
        return fVar2;
      }
    }
  }
  return (float10)DAT_007ffd74;
}

