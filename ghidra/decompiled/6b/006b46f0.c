
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Collide_XformClip_StoreScreenAabb(int param_1,ushort *param_2,byte *param_3)

{
  float *pfVar1;
  float fVar2;
  byte *pbVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  undefined1 in_XMM1 [16];
  undefined1 auVar13 [16];
  float local_2c;
  float local_28;
  float local_24;
  uint local_c;
  int local_8;
  
  pbVar3 = param_3;
  if ((DAT_00cbe4ac & 1) == 0) {
    DAT_00cbe4ac = DAT_00cbe4ac | 1;
    puVar5 = &DAT_00cbe4c8;
    iVar8 = 0xc;
    do {
      puVar5[-2] = 0;
      puVar5[-1] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar5 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    Crt_AtexitMapOnexitResult(RetOnly_377);
  }
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pfVar1 = (float *)(*(int *)(param_1 + 0x134) + (uint)*param_2 * 0xc);
  param_3 = (byte *)0x0;
  if (param_2[1] != 0) {
    pfVar11 = (float *)&DAT_00cbe4c0;
    pfVar9 = pfVar1 + 2;
    do {
      fVar12 = pfVar9[-1];
      fVar2 = *pfVar9;
      *pfVar11 = pfVar9[-2];
      pfVar11[1] = fVar12;
      pfVar11[2] = fVar2;
      pfVar11[3] = 1.0;
      pfVar6 = (float *)Vec4_MulMat4(&DAT_00cbe2d8);
      *pfVar11 = *pfVar6;
      pfVar11[1] = pfVar6[1];
      pfVar11[2] = pfVar6[2];
      pfVar11[3] = pfVar6[3];
      param_3 = (byte *)((int)param_3 + 1);
      pfVar9 = pfVar9 + 3;
      pfVar11 = pfVar11 + 4;
    } while (param_3 < (uint)param_2[1]);
  }
  Collide_ClipPoly4Planes_Cbe138(&DAT_00cbe4c0,param_2[1],&local_8,&local_c);
  if (local_c == 0) {
    *pbVar3 = *pbVar3 | 1;
    return;
  }
  local_2c = (pfVar1[8] - pfVar1[2]) * (pfVar1[4] - pfVar1[1]) -
             (pfVar1[5] - pfVar1[2]) * (pfVar1[7] - pfVar1[1]);
  local_28 = (pfVar1[5] - pfVar1[2]) * (pfVar1[6] - *pfVar1) -
             (pfVar1[8] - pfVar1[2]) * (pfVar1[3] - *pfVar1);
  local_24 = (pfVar1[7] - pfVar1[1]) * (pfVar1[3] - *pfVar1) -
             (pfVar1[4] - pfVar1[1]) * (pfVar1[6] - *pfVar1);
  fVar12 = local_2c * local_2c + local_28 * local_28 + local_24 * local_24;
  if (DAT_00c9e388 == 0) {
    fVar12 = _DAT_007ff9d8 / SQRT(fVar12);
  }
  else {
    auVar13 = rsqrtss(in_XMM1,fVar12);
    fVar12 = auVar13._0_4_;
  }
  local_24 = local_24 * fVar12;
  local_28 = local_28 * fVar12;
  local_2c = local_2c * fVar12;
  fVar12 = ABS(local_2c * _DAT_00ca7edc + local_28 * _DAT_00ca7ee0 + local_24 * _DAT_00ca7ee4 +
               -(local_28 * pfVar1[1] + local_24 * pfVar1[2] + local_2c * *pfVar1));
  if (fVar12 < _DAT_008029d0 != (fVar12 == _DAT_008029d0)) {
    uVar7 = Vec3_LargestAbsAxis();
    cVar4 = PointInPoly_Stride3_DAT_00cf5c80(param_2[1],uVar7);
    if (cVar4 != '\0') {
      pbVar3[4] = 0;
      pbVar3[5] = 0;
      pbVar3[6] = 0x80;
      pbVar3[7] = 0xbf;
      pbVar3[8] = 0;
      pbVar3[9] = 0;
      pbVar3[10] = 0x80;
      pbVar3[0xb] = 0xbf;
      pbVar3[0xc] = 0;
      pbVar3[0xd] = 0;
      pbVar3[0xe] = 0x80;
      pbVar3[0xf] = 0x3f;
      pbVar3[0x10] = 0;
      pbVar3[0x11] = 0;
      pbVar3[0x12] = 0x80;
      pbVar3[0x13] = 0x3f;
      return;
    }
  }
  pbVar3[0xc] = 0xff;
  pbVar3[0xd] = 0xff;
  pbVar3[0xe] = 0x7f;
  pbVar3[0xf] = 0xff;
  pbVar3[0x10] = 0xff;
  pbVar3[0x11] = 0xff;
  pbVar3[0x12] = 0x7f;
  pbVar3[0x13] = 0xff;
  uVar10 = 0;
  pbVar3[4] = 0xff;
  pbVar3[5] = 0xff;
  pbVar3[6] = 0x7f;
  pbVar3[7] = 0x7f;
  pbVar3[8] = 0xff;
  pbVar3[9] = 0xff;
  pbVar3[10] = 0x7f;
  pbVar3[0xb] = 0x7f;
  if (local_c != 0) {
    iVar8 = 0;
    do {
      if (ABS(*(float *)(local_8 + 8 + iVar8)) < _DAT_00801360) {
        *(undefined4 *)(local_8 + 8 + iVar8) = 0x3727c5ac;
      }
      fVar12 = _DAT_007ff9d8 / *(float *)(local_8 + 8 + iVar8);
      *(float *)(local_8 + iVar8) = fVar12 * *(float *)(local_8 + iVar8);
      *(float *)(local_8 + 4 + iVar8) = fVar12 * *(float *)(local_8 + 4 + iVar8);
      if (*(float *)(local_8 + iVar8) < *(float *)(pbVar3 + 8)) {
        *(undefined4 *)(pbVar3 + 8) = *(undefined4 *)(local_8 + iVar8);
      }
      if (*(float *)(pbVar3 + 0x10) < *(float *)(local_8 + iVar8)) {
        *(undefined4 *)(pbVar3 + 0x10) = *(undefined4 *)(local_8 + iVar8);
      }
      if (*(float *)(local_8 + 4 + iVar8) < *(float *)(pbVar3 + 4)) {
        *(undefined4 *)(pbVar3 + 4) = *(undefined4 *)(local_8 + 4 + iVar8);
      }
      if (*(float *)(pbVar3 + 0xc) < *(float *)(local_8 + 4 + iVar8)) {
        *(undefined4 *)(pbVar3 + 0xc) = *(undefined4 *)(local_8 + 4 + iVar8);
      }
      uVar10 = uVar10 + 1;
      iVar8 = iVar8 + 0xc;
    } while (uVar10 < local_c);
  }
  return;
}

