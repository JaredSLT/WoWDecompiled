
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CDetailDoodad_SeedPlanesScatterInstC0(int param_1)

{
  byte bVar1;
  float10 fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  byte local_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float *local_18;
  uint local_14;
  float *local_10;
  int local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x138) != 0) && (local_c = param_1, iVar4 = TerrainLayer_Return1UnlessSlotProbe0(), iVar4 != 0)) {
    CRndSeed__SetSeed(0);
    CRndSeed__SetSeed(*(int *)(param_1 + 0x90) << 0x10 | *(uint *)(param_1 + 0x8c));
    local_38 = CDetailDoodadInst_GetOrCreate();
    *(undefined4 *)(param_1 + 0xc0) = local_38;
    if (DAT_00c63194 == 0) {
      if ((DAT_00ce78ec & 1) == 0) {
        DAT_00ce78ec = DAT_00ce78ec | 1;
        iVar4 = 0x100;
        do {
          local_70 = 0.0;
          local_6c = 0.0;
          local_68 = 0x3f800000;
          CGxDevice_Copy3AndStore(&local_70,0);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        Crt_AtexitMapOnexitResult(RetOnly_386);
      }
      if ((DAT_00ce78ec & 2) == 0) {
        DAT_00ce78ec = DAT_00ce78ec | 2;
        puVar5 = &DAT_00ce78f8;
        iVar4 = 0x100;
        do {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5 = puVar5 + 2;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        Crt_AtexitMapOnexitResult(RetOnly_385);
      }
      local_34[0] = 0;
      local_34[1] = 0;
      local_34[2] = 0;
      local_34[3] = 0;
      local_30 = 0;
      local_8 = 0;
      if (DAT_00c7b494 != 0) {
        do {
          uVar6 = local_3c >> 8 & 0xff;
          iVar4 = (local_3c >> 0x18) - 4;
          uVar7 = local_3c >> 0x10 & 0xff;
          uVar9 = uVar7 - 0xc;
          if (iVar4 < 0) {
            iVar4 = (local_3c >> 0x18) + 0xb8;
          }
          uVar12 = uVar6 - 0x18;
          if ((int)uVar9 < 0) {
            uVar9 = uVar7 + 200;
          }
          uVar7 = (local_3c & 0xff) - 0x1c;
          if ((int)uVar12 < 0) {
            uVar12 = uVar6 + 0xd4;
          }
          if ((int)uVar7 < 0) {
            uVar7 = (local_3c & 0xff) + 0xd8;
          }
          local_40 = ((*(uint *)(&DAT_00802700 + uVar12) >> 0x1d |
                      *(uint *)(&DAT_00802700 + uVar12) << 3) ^
                      (*(uint *)(&DAT_00802700 + uVar9) >> 0x1e |
                      *(uint *)(&DAT_00802700 + uVar9) << 2) ^ *(uint *)(&DAT_00802700 + uVar7) ^
                     (*(uint *)(&DAT_00802700 + iVar4) >> 0x1f |
                     *(uint *)(&DAT_00802700 + iVar4) * 2)) + local_40;
          uVar6 = ((iVar4 << 8 | uVar9) << 8 | uVar12) << 8 | uVar7;
          uVar12 = uVar6 >> 8 & 0xff;
          iVar4 = (uVar6 >> 0x18) - 4;
          uVar9 = uVar6 >> 0x10 & 0xff;
          uVar13 = local_40 & 7;
          local_10 = (float *)(uVar9 - 0xc);
          if (iVar4 < 0) {
            iVar4 = (uVar6 >> 0x18) + 0xb8;
          }
          local_14 = uVar12 - 0x18;
          if ((int)local_10 < 0) {
            local_10 = (float *)(uVar9 + 200);
          }
          local_18 = (float *)((uVar7 & 0xff) - 0x1c);
          if ((int)local_14 < 0) {
            local_14 = uVar12 + 0xd4;
          }
          local_1c = local_10[0x2009c0];
          local_20 = (float)(*(uint *)(&DAT_00802700 + iVar4) >> 0x1f |
                            *(uint *)(&DAT_00802700 + iVar4) * 2);
          if ((int)local_18 < 0) {
            local_18 = (float *)((uVar7 & 0xff) + 0xd8);
          }
          local_40 = ((*(uint *)(&DAT_00802700 + local_14) >> 0x1d |
                      *(uint *)(&DAT_00802700 + local_14) << 3) ^
                      ((uint)local_1c >> 0x1e | (int)local_1c << 2) ^ (uint)local_18[0x2009c0] ^
                     (uint)local_20) + local_40;
          local_3c = ((iVar4 << 8 | (uint)local_10) << 8 | local_14) << 8 | (uint)local_18;
          bVar8 = '\x01' << (sbyte)uVar13;
          uVar6 = local_40 & 7;
          bVar1 = local_34[uVar6];
          (&DAT_00ce78f8)[local_8 * 2] = uVar13;
          (&DAT_00ce78fc)[local_8 * 2] = uVar6;
          if ((bVar8 & bVar1) == 0) {
            local_34[uVar6] = bVar1 | bVar8;
            iVar4 = local_c + 0x83c + (uVar6 * 0x11 + uVar13) * 0xc;
            uVar6 = 0;
            do {
              Collide_PlaneFromThreePoints(iVar4 + 0x6c,iVar4 + *(int *)((int)&DAT_00810480 + uVar6) * 0xc,
                           iVar4 + *(int *)((int)&DAT_0081047c + uVar6) * 0xc);
              uVar6 = uVar6 + 8;
            } while (uVar6 < 0x20);
          }
          local_8 = local_8 + 1;
          param_1 = local_c;
        } while (local_8 < DAT_00c7b494);
      }
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      local_8 = 0;
      if (DAT_00c7b494 != 0) {
        do {
          iVar4 = (&DAT_00ce78fc)[local_8 * 2];
          local_20 = (float)(&DAT_00ce78f8)[local_8 * 2];
          if (((((char)(((ushort)*(byte *)(iVar4 + *(int *)(param_1 + 0xf10)) &
                        (&DAT_008104e4)[(int)local_20]) >>
                       ((byte)(&DAT_008104f4)[(int)local_20 * 2] & 0x1f)) == '\0') &&
               (((&DAT_008103f8)[((int)local_20 >> 1) + (iVar4 >> 1) * 4] &
                (uint)*(ushort *)(*(int *)(param_1 + 0xf08) + 0x3c)) == 0)) &&
              (uVar6 = (uint)*(ushort *)
                              (*(int *)(param_1 + 0x128 +
                                       (uint)(ushort)((*(ushort *)
                                                        (*(int *)(param_1 + 0xf0c) + iVar4 * 2) &
                                                      (&DAT_008104b4)[(int)local_20]) >>
                                                     ((&DAT_008104c4)[(int)local_20 * 4] & 0x1f)) *
                                       4) + 10), uVar6 != 0xffff)) &&
             (((int)uVar6 <= DAT_00c0dc64 &&
              (local_24 = *(int *)(DAT_00c0dc60 + uVar6 * 4), local_24 != 0)))) {
            local_14 = *(uint *)(local_24 + 0x14);
            if (local_14 == 0) {
              local_14 = 8;
            }
            local_30 = ((int)local_20 + iVar4 * 8) * 4;
            local_70 = (float)(int)local_20 * _DAT_00810678;
            local_1c = 0.0;
            local_6c = (float)iVar4 * _DAT_00810678;
            uVar6 = local_14;
            if (local_14 != 0) {
              do {
                fVar11 = local_1c;
                uVar7 = CRandom__uint32();
                local_18 = (float *)(uVar7 & 0x7fffff | 0x3f800000);
                if ((int)uVar7 < 0) {
                  local_10 = (float *)(_DAT_00801628 - (float)local_18);
                }
                else {
                  local_10 = (float *)((float)local_18 - _DAT_00801628);
                }
                uVar7 = CRandom__uint32();
                local_18 = (float *)(uVar7 & 0x7fffff | 0x3f800000);
                if ((int)uVar7 < 0) {
                  fVar3 = _DAT_00801628 - (float)local_18;
                }
                else {
                  fVar3 = (float)local_18 - _DAT_00801628;
                }
                iVar4 = *(int *)(local_24 + 4 + ((int)fVar11 + local_8 & 3) * 4);
                local_64 = (float)local_10 * _DAT_00810e84 + _DAT_00810e90;
                local_60 = fVar3 * _DAT_00810e84 + _DAT_00810e90;
                if (iVar4 != -1) {
                  local_28 = (int)ROUND((local_64 + local_70) * _DAT_00810e80 - _DAT_0086b81c);
                  local_2c = (int)ROUND((local_60 + local_6c) * _DAT_00810e80 - _DAT_0086b81c);
                  bVar8 = (byte)local_28;
                  bVar1 = *(byte *)((local_28 >> 3) + local_2c * 8 + *(int *)(local_c + 0xf1c));
                  local_4c = -local_60;
                  local_48 = -local_64;
                  uVar6 = (uint)(local_48 - local_4c < DAT_007ffd74);
                  if (DAT_007ffd74 < (-local_48 - _DAT_00810678) - local_4c) {
                    uVar6 = uVar6 + 2;
                  }
                  local_4c = local_4c - local_6c;
                  iVar10 = (uVar6 + local_30) * 0x10;
                  local_58 = 0.0;
                  local_48 = local_48 - local_70;
                  local_54 = 0.0;
                  local_50 = 0.0;
                  local_44 = -((local_4c * *(float *)(&DAT_00ce68d0 + iVar10) +
                                local_48 * *(float *)(&DAT_00ce68d4 + iVar10) +
                               *(float *)(&DAT_00ce68dc + iVar10)) /
                              *(float *)(&DAT_00ce68d8 + iVar10));
                  local_20 = (float)iVar4;
                  uVar6 = CRandom__uint32();
                  local_18 = (float *)(uVar6 & 0x7fffff | 0x3f800000);
                  if ((int)uVar6 < 0) {
                    fVar11 = _DAT_00801628 - (float)local_18;
                  }
                  else {
                    fVar11 = (float)local_18 - _DAT_00801628;
                  }
                  local_50 = fVar11 * _DAT_00801620 + _DAT_007ff9d8;
                  uVar6 = CRandom__uint32();
                  local_20 = (float)(uVar6 & 0x7fffff | 0x3f800000);
                  if ((int)uVar6 < 0) {
                    local_20 = _DAT_00801628 - local_20;
                  }
                  else {
                    local_20 = local_20 - _DAT_00801628;
                  }
                  local_20 = local_20 * _DAT_00810e28;
                  local_10 = &local_54;
                  local_18 = &local_58;
                  fVar2 = (float10)fcos((float10)local_20);
                  fVar14 = (float10)fsin((float10)local_20);
                  local_54 = (float)fVar2;
                  local_58 = (float)fVar14;
                  CDetailDoodadInst_AppendIfBudget(iVar4,&local_4c,&local_58,&DAT_00ce68d0 + iVar10,
                               (bVar1 & (byte)(1 << (bVar8 & 7))) != 0);
                  fVar11 = local_1c;
                  uVar6 = local_14;
                }
                local_1c = (float)((int)fVar11 + 1);
                param_1 = local_c;
              } while ((uint)local_1c < uVar6);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < DAT_00c7b494);
      }
    }
  }
  return;
}

