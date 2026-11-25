
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MapObj_StoreSlotSphereIf1d4(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    return;
  }
  iVar4 = param_3 * 0x20 + *(int *)(param_1 + 0x130);
  C3Vector_StoreXYZ(*(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 4),
               *(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 8),
               *(float *)(param_3 * 0x20 + 0x18 + *(int *)(param_1 + 0x130)) +
               *(float *)(iVar4 + 0xc));
  C3Vector_StoreXYZ(local_10 * _DAT_007ffa24,local_c * _DAT_007ffa24,local_8 * _DAT_007ffa24);
  *param_2 = local_1c;
  param_2[1] = local_18;
  param_2[2] = local_14;
  fVar1 = *(float *)(iVar4 + 0x10) - *param_2;
  fVar3 = *(float *)(iVar4 + 0x14) - param_2[1];
  fVar2 = *(float *)(iVar4 + 0x18) - param_2[2];
  param_2[3] = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  return;
}

