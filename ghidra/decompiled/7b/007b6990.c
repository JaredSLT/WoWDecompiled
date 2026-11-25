
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall TrailSeg_StoreCornerVectors(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  C3Vector_StoreXYZ(*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x14c),
               *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x150),
               *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x154));
  fVar3 = (float10)Code_d94108d9();
  fVar1 = (float)(SQRT(fVar3) * (float10)_DAT_0081d87c);
  fVar2 = *(float *)(param_1 + 0x160);
  C3Vector_StoreXYZ(fVar2 * *(float *)(param_1 + 0x7c),fVar2 * *(float *)(param_1 + 0x80),
               fVar2 * *(float *)(param_1 + 0x84));
  C3Vector_StoreXYZ(*(float *)(param_1 + 0x20) - local_14,*(float *)(param_1 + 0x24) - local_10,
               *(float *)(param_1 + 0x28) - local_c);
  fVar2 = *(float *)(param_1 + 0x160);
  *(float *)(param_1 + 0xc4) = local_20;
  *(float *)(param_1 + 200) = local_1c;
  *(float *)(param_1 + 0xcc) = local_18;
  C3Vector_StoreXYZ(fVar2 * *(float *)(param_1 + 0x88),fVar2 * *(float *)(param_1 + 0x8c),
               fVar2 * *(float *)(param_1 + 0x90));
  C3Vector_StoreXYZ(*(float *)(param_1 + 0x14c) - local_20,*(float *)(param_1 + 0x150) - local_1c,
               *(float *)(param_1 + 0x154) - local_18);
  *(float *)(param_1 + 0xd0) = local_14;
  *(float *)(param_1 + 0xd4) = local_10;
  fVar2 = *(float *)(param_1 + 0x15c);
  *(float *)(param_1 + 0xd8) = local_c;
  C3Vector_StoreXYZ(fVar2 * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x20),
               fVar2 * *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x24),
               fVar2 * *(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x28));
  fVar2 = *(float *)(param_1 + 0x15c);
  *(float *)(param_1 + 0xdc) = local_20;
  *(float *)(param_1 + 0xe0) = local_1c;
  *(float *)(param_1 + 0xe4) = local_18;
  C3Vector_StoreXYZ(fVar2 * *(float *)(param_1 + 0x88),fVar2 * *(float *)(param_1 + 0x8c),
               fVar2 * *(float *)(param_1 + 0x90));
  C3Vector_StoreXYZ(local_20 + *(float *)(param_1 + 0x14c),local_1c + *(float *)(param_1 + 0x150),
               local_18 + *(float *)(param_1 + 0x154));
  *(float *)(param_1 + 0xe8) = local_14;
  *(float *)(param_1 + 0xec) = local_10;
  *(float *)(param_1 + 0xf0) = local_c;
  *(float *)(param_1 + 0xac) = fVar1 * *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0xb0) = fVar1 * *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0xb4) = fVar1 * *(float *)(param_1 + 0x9c);
  *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xbc) = fVar1 * *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xc0) = fVar1 * *(float *)(param_1 + 0xa8);
  return;
}

