
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall MapRay_ClosestTriHit_BuildPlane(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar8;
  undefined3 uVar7;
  uint uVar9;
  int *piVar10;
  float local_34;
  float local_30;
  float local_2c;
  uint *local_28;
  float *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  float local_c;
  char local_5;
  
  puVar4 = DAT_00c962c8;
  local_34 = param_1[3] - *param_1;
  local_18 = DAT_00c962c8[1] & 0x2000;
  local_30 = param_1[4] - param_1[1];
  uVar9 = *DAT_00c962c8;
  local_2c = param_1[5] - param_1[2];
  local_10 = DAT_00c89f40;
  local_14 = 0;
  local_5 = '\0';
  fVar2 = SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c);
  uVar5 = CONCAT22((short)((uint)DAT_00c89f40 >> 0x10),
                   (ushort)(fVar2 < _DAT_008029d0) << 8 |
                   (ushort)(NAN(fVar2) || NAN(_DAT_008029d0)) << 10 |
                   (ushort)(fVar2 == _DAT_008029d0) << 0xe);
  if (fVar2 < _DAT_008029d0) {
LAB_006aa67e:
    return uVar5 & 0xffffff00;
  }
  fVar2 = _DAT_007ff9d8 / SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c);
  local_34 = local_34 * fVar2;
  local_30 = local_30 * fVar2;
  local_2c = local_2c * fVar2;
  local_24 = param_2;
  local_1c = uVar9 & 0x2000;
  SegmentCount_Splat3(0);
  uVar9 = uVar9 & 0x2000;
  local_28 = puVar4;
  do {
    do {
      uVar7 = 0;
      if (local_10 == 0) goto LAB_006aa89b;
      uVar3 = *local_28;
      uVar5 = local_28[1];
      local_28 = local_28 + 2;
      local_10 = local_10 + -2;
      if ((0x2000 < uVar3) || (0x2000 < uVar5)) goto LAB_006aa67e;
      if (((uVar3 & 0x1ff8) != local_18) || ((uVar5 & 0x1ff8) != uVar9)) {
        if (((&DAT_00c96318)[(uVar5 >> 7 & 0x3f) * 0x40 + (uVar3 >> 7 & 0x3f)] == 0) ||
           (local_14 = *(int *)((&DAT_00c96318)[(uVar5 >> 7 & 0x3f) * 0x40 + (uVar3 >> 7 & 0x3f)] +
                                0x278 + ((uVar5 >> 3 & 0xf) * 0x10 + (uVar3 >> 3 & 0xf)) * 4),
           local_14 == 0)) goto LAB_006aa67e;
        uVar9 = uVar5 & 0x1ff8;
        local_1c = uVar9;
        local_18 = uVar3 & 0x1ff8;
      }
    } while (((&DAT_008103f8)[((uVar3 & 7) >> 1) + ((uVar5 & 7) >> 1) * 4] &
             (uint)*(ushort *)(*(int *)(local_14 + 0xf08) + 0x3c)) != 0);
    local_20 = (uVar5 & 7) * 0x11 + (uVar3 & 7);
    iVar1 = local_14 + 0x83c;
    piVar10 = &DAT_00810480;
    do {
      local_34 = (float)(local_20 + 9);
      local_30 = (float)(piVar10[-1] + local_20);
      local_2c = (float)(*piVar10 + local_20);
      local_c = 0.0;
      uVar6 = RayTri_BarycentricWithinSlack(&local_34,&local_c,0,0);
      if ((char)uVar6 != '\0') {
        fVar2 = *local_24;
        uVar8 = (undefined2)((uint)uVar6 >> 0x10);
        uVar6 = CONCAT22(uVar8,(ushort)(local_c < fVar2) << 8 |
                               (ushort)(NAN(local_c) || NAN(fVar2)) << 10 |
                               (ushort)(local_c == fVar2) << 0xe);
        if ((local_c < fVar2) &&
           (uVar6 = CONCAT22(uVar8,(ushort)(local_c < DAT_007ffd74) << 8 |
                                   (ushort)(NAN(local_c) || NAN(DAT_007ffd74)) << 10 |
                                   (ushort)(local_c == DAT_007ffd74) << 0xe),
           local_c < DAT_007ffd74 == 0)) {
          *local_24 = local_c;
          local_5 = '\x01';
          uVar6 = Collide_PlaneFromThreePoints(iVar1 + (int)local_34 * 0xc,iVar1 + (int)local_30 * 0xc,
                               iVar1 + (int)local_2c * 0xc);
        }
      }
      piVar10 = piVar10 + 2;
    } while ((int)piVar10 < 0x8104a0);
    uVar7 = (undefined3)((uint)uVar6 >> 8);
    uVar9 = local_1c;
  } while (local_5 == '\0');
LAB_006aa89b:
  return CONCAT31(uVar7,local_5);
}

