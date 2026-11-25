
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Node_BakeDir78AndOffset54(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if ((*(byte *)(param_1 + 0x14) & 2) == 0) {
    pfVar1 = (float *)(param_1 + 0x78);
    *pfVar1 = *(float *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x44);
    if (*(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x80) +
        *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x7c) + *pfVar1 * *pfVar1 <= _DAT_0080c5c8
       ) {
      *pfVar1 = 0.0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0xbf800000;
    }
    else {
      fVar8 = (float10)Code_d94108d9();
      if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar8))) {
        CMissile_ScaleVec3ByGlobalOverT((float)SQRT(fVar8));
      }
    }
    fVar2 = *pfVar1 * *(float *)(param_1 + 0x18) +
            *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x1c) +
            *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x20);
    fVar3 = *pfVar1 * *(float *)(param_1 + 0x24) +
            *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x28) +
            *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x2c);
    fVar4 = *(float *)(param_1 + 0x30) * *pfVar1 +
            *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x7c) +
            *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x80);
    fVar5 = *(float *)(param_1 + 0x48) * _DAT_008029b0;
    fVar6 = *(float *)(param_1 + 0x4c) * _DAT_008029b0;
    fVar7 = *(float *)(param_1 + 0x50) * _DAT_008029b0;
    C3Vector_StoreXYZ(fVar2 * _DAT_0080c5d0,fVar3 * _DAT_0080c5d0,fVar4 * _DAT_0080c5d0);
    C3Vector_StoreXYZ(local_2c - fVar5,local_28 - fVar6,local_24 - fVar7);
    *(float *)(param_1 + 0x60) = local_38;
    *(float *)(param_1 + 100) = local_34;
    *(float *)(param_1 + 0x68) = local_30;
    C3Vector_StoreXYZ((*(float *)(param_1 + 0x48) - fVar2) * _DAT_008029b0,
                 (*(float *)(param_1 + 0x4c) - fVar3) * _DAT_008029b0,
                 (*(float *)(param_1 + 0x50) - fVar4) * _DAT_008029b0);
    *(float *)(param_1 + 0x54) = local_38 + *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x58) = local_34 + *(float *)(param_1 + 0x58);
    *(float *)(param_1 + 0x5c) = local_30 + *(float *)(param_1 + 0x5c);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 2;
  }
  return;
}

