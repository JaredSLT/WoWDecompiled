
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Collide_InvertBoxBasis(int param_1,undefined4 *param_2,char param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined1 local_68 [64];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)(param_1 + 0x60);
  C3Vector_StoreXYZ(*(float *)(param_1 + 0x84) - *pfVar1,
               *(float *)(param_1 + 0x88) - *(float *)(param_1 + 100),
               *(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x68));
  local_10 = *(float *)(param_1 + 0x6c) - *pfVar1;
  local_c = *(float *)(param_1 + 0x70) - *(float *)(param_1 + 100);
  local_8 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x68);
  local_1c = *(float *)(param_1 + 0x90) - *pfVar1;
  local_18 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 100);
  local_14 = *(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x68);
  *param_2 = 0x3f800000;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = local_28;
  param_2[1] = local_24;
  param_2[2] = local_20;
  param_2[5] = 0x3f800000;
  param_2[6] = 0;
  param_2[4] = 0;
  param_2[4] = local_10;
  param_2[5] = local_c;
  param_2[10] = 0x3f800000;
  param_2[0xf] = 0x3f800000;
  param_2[6] = local_8;
  param_2[9] = 0;
  param_2[8] = 0.0;
  param_2[8] = local_1c;
  param_2[9] = local_18;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[7] = 0;
  param_2[3] = 0;
  param_2[10] = local_14;
  if (param_3 != '\0') {
    param_2[0xc] = *pfVar1;
    param_2[0xd] = *(undefined4 *)(param_1 + 100);
    param_2[0xe] = *(undefined4 *)(param_1 + 0x68);
  }
  fVar4 = (float10)TheDeterminant();
  if ((float10)_DAT_008029d4 <= ABS(fVar4)) {
    puVar2 = (undefined4 *)Mat4_InverseScaledByRecip(local_68,(float)fVar4);
    iVar3 = 8;
    do {
      *param_2 = *puVar2;
      param_2[1] = puVar2[1];
      param_2 = param_2 + 2;
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  param_2[0xf] = 0x3f800000;
  param_2[10] = 0x3f800000;
  param_2[5] = 0x3f800000;
  *param_2 = 0x3f800000;
  return 0x3f800000;
}

