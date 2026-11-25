
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Collide_ClipPoly4Planes_Cbe138(float *param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_28 [2];
  float *local_20 [4];
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((DAT_00cbe2cc & 1) == 0) {
    DAT_00cbe2cc = DAT_00cbe2cc | 1;
    puVar4 = &DAT_00cbe140;
    iVar5 = 0x20;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    Crt_AtexitMapOnexitResult(RetOnly_378);
  }
  local_20[0] = (float *)&DAT_00cbe138;
  local_20[1] = (float *)&DAT_00cbe1f8;
  local_28[0] = param_2;
  local_28[1] = 0;
  if (param_2 != 0) {
    puVar6 = &DAT_00cbe13c;
    puVar4 = (undefined4 *)((int)param_1 + 0xc);
    do {
      puVar6[-1] = puVar4[-3];
      *puVar6 = puVar4[-2];
      puVar6[1] = *puVar4;
      puVar4 = puVar4 + 4;
      puVar6 = puVar6 + 3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  local_8 = 0;
  param_1 = (float *)&DAT_00c7d0dc;
  while( true ) {
    uVar8 = local_8 - 1 & 1;
    local_c = local_28[local_8 & 1];
    local_20[2] = local_20[local_8 & 1];
    local_10 = uVar8;
    local_20[3] = local_20[uVar8];
    uVar9 = 0;
    if (local_c != 0) {
      pfVar7 = local_20[2] + 1;
      do {
        fVar2 = *param_1 * *pfVar7 + pfVar7[-1] * param_1[-1] + pfVar7[1] * param_1[1];
        (&DAT_00cbe0f0)[uVar9] = fVar2;
        if (fVar2 <= _DAT_008029d0) {
          if (_DAT_00810ccc <= fVar2) {
            (&DAT_00cbe0b0)[uVar9] = 0;
          }
          else {
            (&DAT_00cbe0b0)[uVar9] = 2;
          }
        }
        else {
          (&DAT_00cbe0b0)[uVar9] = 1;
        }
        uVar9 = uVar9 + 1;
        pfVar7 = pfVar7 + 3;
      } while (uVar9 < local_c);
    }
    uVar3 = DAT_00cbe0b0;
    uVar10 = 0;
    (&DAT_00cbe0f0)[uVar9] = DAT_00cbe0f0;
    (&DAT_00cbe0b0)[uVar9] = uVar3;
    param_2 = 0;
    pfVar7 = local_20[2];
    if (local_c == 0) break;
    do {
      if ((&DAT_00cbe0b0)[uVar10] == 0) {
        *local_20[3] = *pfVar7;
        local_20[3][1] = pfVar7[1];
        local_20[3][2] = pfVar7[2];
LAB_006b4c8f:
        param_2 = param_2 + 1;
        local_20[3] = local_20[3] + 3;
      }
      else {
        if ((&DAT_00cbe0b0)[uVar10] == 1) {
          *local_20[3] = *pfVar7;
          local_20[3][1] = pfVar7[1];
          local_20[3][2] = pfVar7[2];
          param_2 = param_2 + 1;
          local_20[3] = local_20[3] + 3;
        }
        if (((&DAT_00cbe0b4)[uVar10] != 0) && ((&DAT_00cbe0b4)[uVar10] != (&DAT_00cbe0b0)[uVar10]))
        {
          uVar9 = (uVar10 + 1) % local_c;
          pfVar1 = local_20[2] + uVar9 * 3;
          fVar2 = (float)(&DAT_00cbe0f0)[uVar10] /
                  ((float)(&DAT_00cbe0f0)[uVar10] - (float)(&DAT_00cbe0f0)[uVar9]);
          *local_20[3] = (*pfVar1 - *pfVar7) * fVar2 + *pfVar7;
          local_20[3][1] = (pfVar1[1] - pfVar7[1]) * fVar2 + pfVar7[1];
          local_20[3][2] = (pfVar1[2] - pfVar7[2]) * fVar2 + pfVar7[2];
          goto LAB_006b4c8f;
        }
      }
      uVar10 = uVar10 + 1;
      pfVar7 = pfVar7 + 3;
    } while (uVar10 < local_c);
    if (param_2 == 0) break;
    *param_4 = param_2;
    local_28[uVar8] = param_2;
    local_8 = local_8 + 1;
    param_1 = param_1 + 4;
    if (3 < local_8) {
      *param_3 = local_20[uVar8];
      return;
    }
  }
  *param_3 = 0;
  *param_4 = 0;
  return;
}

