
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Collide_ClipUnitCube(int param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 extraout_ECX;
  uint *puVar9;
  uint uVar10;
  undefined4 **ppuVar11;
  undefined4 **ppuVar12;
  undefined4 **ppuVar13;
  uint local_950 [250];
  undefined1 local_568 [1024];
  undefined1 local_168 [128];
  undefined4 local_e8 [34];
  float local_60;
  float local_5c;
  float local_54;
  undefined4 *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  uint local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  undefined4 *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  float *local_18;
  undefined1 *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = param_2;
  if ((DAT_00c7bc58 & 1) == 0) {
    DAT_00c7bc58 = DAT_00c7bc58 | 1;
    puVar7 = &DAT_00c7cda8;
    iVar8 = 0x20;
    do {
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      *puVar7 = 0;
      puVar7 = puVar7 + 3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    Crt_AtexitMapOnexitResult(RetOnly_352);
  }
  local_14 = local_568;
  uVar10 = 0;
  local_18 = (float *)&DAT_00c7cda0;
  local_c = 0xffffffff;
  local_10 = 0;
  if (local_8 != 0) {
    puVar9 = local_950;
    do {
      Collide_UnitCubeOutcode(param_1);
      uVar1 = *puVar9;
      local_e8[uVar10] = extraout_ECX;
      local_c = local_c & uVar1;
      local_10 = local_10 | uVar1;
      (&DAT_00c7b678)[uVar10] = param_1;
      uVar10 = uVar10 + 1;
      puVar9 = puVar9 + 8;
      param_1 = param_1 + 0xc;
    } while (uVar10 < local_8);
    if (local_c == 0) {
      if (local_10 == 0) {
        *param_3 = (int)&DAT_00c7b678;
        *param_4 = local_8;
        return 1;
      }
      local_40 = local_e8;
      local_44 = &DAT_00c7b678;
      local_3c = local_8;
      local_50 = (undefined4 *)&DAT_00c7d000;
      local_4c = local_168;
      local_48 = 0;
      ppuVar13 = &local_44;
      local_1c = 0x80000000;
      local_8 = 0;
      ppuVar11 = &local_50;
      do {
        ppuVar12 = ppuVar11;
        if ((local_10 & local_1c) != 0) {
          puVar7 = ppuVar13[2];
          local_24 = *(uint *)(ppuVar13[1][(int)puVar7 + -1] + 0x18) & local_1c;
          ppuVar11[2] = (undefined4 *)0x0;
          local_28 = (undefined4 *)0x0;
          if (ppuVar13[2] != (undefined4 *)0x0) {
            local_c = ((int)puVar7 + -1) * 4;
            do {
              puVar7 = local_28;
              iVar8 = (int)local_28 * 4;
              local_2c = ppuVar13[1][(int)local_28];
              local_20 = *(uint *)(local_2c + 0x18) & local_1c;
              if (local_20 != local_24) {
                iVar2 = *(int *)(local_c + (int)ppuVar13[1]);
                fVar6 = *(float *)(iVar2 + local_8) - *(float *)(local_8 + local_2c);
                if (fVar6 == DAT_007ffd74) {
                  fVar6 = _DAT_0080c4f4;
                }
                fVar6 = *(float *)(iVar2 + local_8) / fVar6;
                pfVar3 = (float *)(*ppuVar13)[(int)local_28];
                pfVar4 = *(float **)(local_c + (int)*ppuVar13);
                local_60 = pfVar3[2] - pfVar4[2];
                local_5c = (*pfVar3 - *pfVar4) * fVar6;
                local_54 = local_60 * fVar6;
                local_38 = local_5c + *pfVar4;
                local_34 = (pfVar3[1] - pfVar4[1]) * fVar6 + pfVar4[1];
                local_30 = local_54 + pfVar4[2];
                *local_18 = local_38;
                local_18[1] = local_34;
                local_18[2] = local_30;
                Collide_UnitCubeOutcode(local_18);
                puVar5 = ppuVar11[2];
                (*ppuVar11)[(int)puVar5] = local_18;
                local_18 = local_18 + 3;
                ppuVar11[1][(int)puVar5] = local_14;
                ppuVar11[2] = (undefined4 *)((int)puVar5 + 1);
                local_14 = local_14 + 0x20;
              }
              if (local_20 == 0) {
                puVar5 = ppuVar11[2];
                (*ppuVar11)[(int)puVar5] = (*ppuVar13)[(int)puVar7];
                ppuVar11[1][(int)puVar5] = ppuVar13[1][(int)puVar7];
                ppuVar11[2] = (undefined4 *)((int)puVar5 + 1);
              }
              local_24 = local_20;
              local_28 = (undefined4 *)((int)local_28 + 1);
              local_c = iVar8;
            } while (local_28 < ppuVar13[2]);
          }
          ppuVar12 = ppuVar13;
          ppuVar13 = ppuVar11;
          if (ppuVar11[2] == (undefined4 *)0x0) {
            return 0;
          }
        }
        local_8 = local_8 + 4;
        local_1c = local_1c >> 1;
        ppuVar11 = ppuVar12;
        if (0x17 < (int)local_8) {
          puVar7 = ppuVar13[2];
          *param_3 = (int)*ppuVar13;
          *param_4 = (uint)puVar7;
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}

