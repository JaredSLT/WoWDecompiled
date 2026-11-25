
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Wmo_ProbeLiquidCamera(undefined4 param_1,int *param_2,byte *param_3,undefined4 *param_4)

{
  float *pfVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  if (((DAT_00c7b748 == 0) || (iVar9 = *(int *)(DAT_00c7b748 + 0x118), iVar9 == 0)) ||
     (*(int *)(iVar9 + 400) == 1)) {
    return 0;
  }
  *param_3 = 0;
  uVar10 = 0;
  local_10 = param_2;
  local_8 = iVar9;
  if (DAT_00c7cd84 != 0) {
    do {
      iVar4 = Collide_RecordIfEnabled(DAT_00c7cd88[uVar10],0);
      if (iVar4 != 0) {
        *param_3 = *param_3 | 1U - ((*(uint *)(iVar4 + 0x10) & 0x48) != 0);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < DAT_00c7cd84);
    if (*param_3 != 0) {
      *local_10 = DAT_00c7b748;
      *param_4 = &DAT_00c7cd80;
    }
  }
  TransformOfAPoint(DAT_00c7b748 + 0xd4);
  puVar13 = *(undefined4 **)(iVar9 + 0x158);
  *local_c = *puVar13;
  local_c[1] = puVar13[1];
  local_c[2] = puVar13[2];
  local_c[3] = puVar13[3];
  local_c[4] = puVar13[4];
  local_c[5] = puVar13[5];
  FogRecord_CopyTwoTriples(puVar13 + 6);
  if ((DAT_00ca7c78 & 1) == 0) {
    local_1c = 4.48416e-44;
    local_18 = 0x20;
    DAT_00ca7c78 = DAT_00ca7c78 | 1;
    FogQ_Construct8(&local_1c,0,0,0);
    _DAT_00ca7c20 = &PTR_FUN_00810838;
    FogQ_Append8(0,1);
    Crt_AtexitMapOnexitResult(FogQ_StaticDtorFreeMemBlock);
  }
  piVar5 = (int *)Collide_RecordIfEnabled(*DAT_00c7cd88,0);
  if (piVar5 != (int *)0x0) {
    param_4 = (undefined4 *)0x0;
    local_10 = piVar5;
    do {
      bVar2 = *(byte *)((int)piVar5 + 0x34 + (int)param_4);
      if (bVar2 != 0) {
        iVar4 = (uint)bVar2 * 0x30;
        pbVar6 = (byte *)(iVar4 + *(int *)(iVar9 + 0x158));
        fVar3 = *(float *)(iVar4 + 4 + *(int *)(iVar9 + 0x158)) - local_28;
        fVar3 = SQRT(fVar3 * fVar3 +
                     (*(float *)(pbVar6 + 8) - local_24) * (*(float *)(pbVar6 + 8) - local_24) +
                     (*(float *)(pbVar6 + 0xc) - local_20) * (*(float *)(pbVar6 + 0xc) - local_20));
        if ((fVar3 < *(float *)(pbVar6 + 0x14)) && ((*pbVar6 & 1) == 0)) {
          local_1c = fVar3;
          FogQ_Append8(0,1);
          uVar10 = DAT_00ca7c3c - 1;
          while (1 < uVar10) {
            uVar11 = uVar10 >> 1;
            puVar13 = (undefined4 *)(DAT_00ca7c2c + uVar11 * 8);
            if (fVar3 < *(float *)(DAT_00ca7c2c + uVar11 * 8)) break;
            *(undefined4 *)(DAT_00ca7c2c + uVar10 * 8) = *puVar13;
            *(undefined4 *)(DAT_00ca7c2c + 4 + uVar10 * 8) = puVar13[1];
            uVar10 = uVar11;
          }
          *(float *)(DAT_00ca7c2c + uVar10 * 8) = local_1c;
          *(uint *)(DAT_00ca7c2c + 4 + uVar10 * 8) = (uint)bVar2;
          piVar5 = local_10;
          iVar9 = local_8;
        }
      }
      param_4 = (undefined4 *)((int)param_4 + 1);
    } while (param_4 < 4);
  }
  do {
    if (DAT_00ca7c3c < 2) {
      return 1;
    }
    local_1c = *(float *)(DAT_00ca7c2c + 8);
    iVar4 = *(int *)(DAT_00ca7c2c + 0xc);
    local_14 = *(float *)(DAT_00ca7c2c + -8 + DAT_00ca7c3c * 8);
    local_10 = *(int **)(DAT_00ca7c2c + -4 + DAT_00ca7c3c * 8);
    local_18 = iVar4;
    if (DAT_00ca7c3c != 0) {
      FogQ_Erase8(DAT_00ca7c3c - 1,1);
    }
    if (1 < DAT_00ca7c3c) {
      uVar11 = DAT_00ca7c3c - 1;
      uVar8 = uVar11 >> 1;
      uVar10 = 1;
      if (uVar8 != 0) {
        do {
          uVar7 = uVar10 * 2;
          if ((uVar7 < uVar11) &&
             (*(float *)(DAT_00ca7c2c + uVar10 * 0x10) <=
              *(float *)(DAT_00ca7c2c + 8 + uVar10 * 0x10))) {
            uVar7 = uVar7 + 1;
          }
          pfVar1 = (float *)(DAT_00ca7c2c + uVar7 * 8);
          iVar9 = local_8;
          if (*pfVar1 <= local_14) break;
          *(float *)(DAT_00ca7c2c + uVar10 * 8) = *pfVar1;
          *(float *)(DAT_00ca7c2c + 4 + uVar10 * 8) = pfVar1[1];
          uVar10 = uVar7;
        } while (uVar7 <= uVar8);
      }
      *(float *)(DAT_00ca7c2c + uVar10 * 8) = local_14;
      *(int **)(DAT_00ca7c2c + 4 + uVar10 * 8) = local_10;
      iVar4 = local_18;
    }
    puVar12 = (undefined4 *)(iVar4 * 0x30 + *(int *)(iVar9 + 0x158));
    fVar14 = (float10)FogRecord_FalloffWeight(local_1c);
    puVar13 = local_c + 6;
    iVar9 = (int)puVar12 - (int)local_c;
    param_3 = (byte *)0x2;
    do {
      FogRecord_LerpTwoTriples(iVar9 + (int)puVar13,(float)fVar14);
      puVar13 = puVar13 + 3;
      param_3 = (byte *)((int)param_3 + -1);
    } while (param_3 != (byte *)0x0);
    iVar9 = local_8;
    if (DAT_00ca7c3c == 1) {
      *local_c = *puVar12;
    }
  } while( true );
}

