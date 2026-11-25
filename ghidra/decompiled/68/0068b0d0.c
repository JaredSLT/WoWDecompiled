
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Liquid_NearestByNibble(int param_1,float *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  uint local_24;
  uint local_20;
  int local_18;
  int local_10;
  uint local_c;
  int *local_8;
  
  pfVar8 = param_2;
  local_c = (int)ROUND(_DAT_008102a4 * -(param_2[1] - _DAT_007ffab4) - _DAT_00869ffc) & 0xf;
  uVar13 = (int)ROUND(-(*param_2 - _DAT_007ffab4) * _DAT_008102a4 - _DAT_00869ffc) & 0xf;
  fVar14 = (float10)Crt_Step_2((double)((float)param_3 * _DAT_00810354));
  uVar9 = (uint)(float)(fVar14 + (float10)_DAT_008029cc) >> 0xe & 0xff;
  uVar11 = uVar13 - uVar9;
  uVar11 = ((int)uVar11 < 1) - 1 & uVar11;
  uVar12 = local_c - uVar9;
  uVar13 = uVar13 + uVar9;
  uVar12 = ((int)uVar12 < 1) - 1 & uVar12;
  if (0xe < uVar13) {
    uVar13 = 0xf;
  }
  local_c = local_c + uVar9;
  if (0xe < local_c) {
    local_c = 0xf;
  }
  if ((int)uVar11 <= (int)uVar13) {
    local_8 = (int *)(param_1 + 0x278 + (uVar11 * 0x10 + uVar12) * 4);
    local_18 = (uVar13 - uVar11) + 1;
    do {
      if ((int)uVar12 <= (int)local_c) {
        iVar10 = (local_c - uVar12) + 1;
        param_3 = local_8;
        do {
          iVar2 = *param_3;
          if (iVar2 != 0) {
            param_2 = (float *)(iVar2 + 0x118);
            local_10 = 4;
            do {
              iVar3 = (int)*param_2;
              if (iVar3 != 0) {
                local_20 = 0;
                do {
                  local_24 = 0;
                  do {
                    uVar9 = *(byte *)(*(int *)(iVar3 + 0x10) + local_20 * 8 + local_24) & 0xf;
                    if (uVar9 != 0xf) {
                      *(undefined4 *)(param_4 + uVar9 * 4) = 1;
                      fVar4 = (*(float *)(iVar2 + 0x6c) - (float)(int)local_20 * _DAT_00810290) -
                              *pfVar8;
                      fVar6 = (*(float *)(iVar2 + 0x70) - (float)(int)local_24 * _DAT_00810290) -
                              pfVar8[1];
                      fVar7 = (*(float *)(iVar3 + 8) + *(float *)(iVar3 + 4)) * _DAT_007ffa24 -
                              pfVar8[2];
                      fVar5 = fVar7 * fVar7 + fVar4 * fVar4 + fVar6 * fVar6;
                      if (fVar5 < *(float *)(param_6 + uVar9 * 4)) {
                        *(float *)(param_6 + uVar9 * 4) = fVar5;
                        pfVar1 = (float *)(param_5 + uVar9 * 0xc);
                        *pfVar1 = fVar4;
                        pfVar1[1] = fVar6;
                        pfVar1[2] = fVar7;
                      }
                    }
                    local_24 = local_24 + 1;
                  } while (local_24 < 8);
                  local_20 = local_20 + 1;
                } while (local_20 < 8);
              }
              param_2 = param_2 + 1;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
          }
          param_3 = param_3 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      local_8 = local_8 + 0x10;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}

