
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall UpdateNearestNibbleDeltas_IfCloser(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_10;
  byte *local_c;
  int local_8;
  
  pfVar7 = param_2;
  iVar9 = *(int *)(param_1 + 0x100);
  if (iVar9 != 0) {
    local_8 = *(int *)(param_1 + 0x118);
    local_c = *(byte **)(param_1 + 0x11c);
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0x104)) {
      do {
        param_2 = (float *)0x0;
        if (0 < iVar9) {
          do {
            bVar3 = *local_c;
            uVar10 = bVar3 & 0xf;
            if (uVar10 != 0xf) {
              uVar8 = bVar3 & 3;
              if (((bVar3 & 3) == 0) || ((fVar2 = DAT_007ffd74, 1 < uVar8 && (uVar8 < 4)))) {
                fVar2 = *(float *)(local_8 + 4);
              }
              fVar5 = ((float)(int)param_2 * _DAT_00810298 + *(float *)(param_1 + 0x108)) - *pfVar7;
              fVar6 = ((float)local_10 * _DAT_00810298 + *(float *)(param_1 + 0x10c)) - pfVar7[1];
              fVar2 = fVar2 - pfVar7[2];
              *(undefined4 *)(param_3 + uVar10 * 4) = 1;
              fVar4 = fVar5 * fVar5 + fVar6 * fVar6 + fVar2 * fVar2;
              if (fVar4 < *(float *)(param_5 + uVar10 * 4)) {
                pfVar1 = (float *)(param_4 + uVar10 * 0xc);
                *pfVar1 = fVar5;
                pfVar1[1] = fVar6;
                pfVar1[2] = fVar2;
                *(float *)(param_5 + uVar10 * 4) = fVar4;
              }
            }
            local_8 = local_8 + 8;
            param_2 = (float *)((int)param_2 + 1);
            iVar9 = *(int *)(param_1 + 0x100);
            local_c = local_c + 1;
          } while ((int)param_2 < iVar9);
        }
        local_8 = local_8 + 8;
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)(param_1 + 0x104));
    }
  }
  return;
}

