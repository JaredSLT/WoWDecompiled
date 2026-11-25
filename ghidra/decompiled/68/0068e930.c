
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Shake_SnapAnchorFA04AndWrapQuads(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_8;
  
  if (*(char *)(param_1 + 0xfa14) != '\0') {
    local_8 = *(float *)(param_1 + 0xfa1c) * _DAT_007ffa24;
    local_20 = *(float *)(param_1 + 0xfa04) - DAT_00c7cf20;
    local_1c = *(float *)(param_1 + 0xfa08) - DAT_00c7cf24;
    local_18 = *(float *)(param_1 + 0xfa0c) - DAT_00c7cf28;
    *(float *)(param_1 + 0xfa04) = DAT_00c7cf20;
    *(float *)(param_1 + 0xfa08) = DAT_00c7cf24;
    *(float *)(param_1 + 0xfa0c) = DAT_00c7cf28;
    if (*(float *)(param_1 + 0xfa1c) * *(float *)(param_1 + 0xfa1c) <
        local_1c * local_1c + local_20 * local_20 + local_18 * local_18) {
      RandomQuadFill_CountFA00(*(undefined4 *)(param_1 + 0xfa24));
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
    }
    pfVar7 = (float *)Shake_IntegrateSinOffsetAtFA28(&local_2c,DAT_00c62510);
    fVar1 = *pfVar7;
    uVar8 = 0;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    if (*(int *)(param_1 + 64000) != 0) {
      pfVar7 = (float *)(param_1 + 8);
      do {
        fVar4 = local_20 + fVar1 + pfVar7[-2];
        pfVar7[-2] = fVar4;
        fVar5 = local_1c + fVar2 + pfVar7[-1];
        pfVar7[-1] = fVar5;
        fVar6 = local_18 + fVar3 + *pfVar7;
        *pfVar7 = fVar6;
        if (fVar4 <= local_8) {
          if (fVar4 < -local_8) {
            fVar4 = fVar4 + *(float *)(param_1 + 0xfa1c);
            goto LAB_0068ea97;
          }
        }
        else {
          fVar4 = fVar4 - *(float *)(param_1 + 0xfa1c);
LAB_0068ea97:
          pfVar7[-2] = fVar4;
        }
        if (fVar5 <= local_8) {
          if (fVar5 < -local_8) {
            fVar5 = fVar5 + *(float *)(param_1 + 0xfa1c);
            goto LAB_0068eaca;
          }
        }
        else {
          fVar5 = fVar5 - *(float *)(param_1 + 0xfa1c);
LAB_0068eaca:
          pfVar7[-1] = fVar5;
        }
        if (fVar6 <= local_8) {
          if (fVar6 < -local_8) {
            fVar6 = fVar6 + *(float *)(param_1 + 0xfa1c);
            goto LAB_0068eafd;
          }
        }
        else {
          fVar6 = fVar6 - *(float *)(param_1 + 0xfa1c);
LAB_0068eafd:
          *pfVar7 = fVar6;
        }
        uVar8 = uVar8 + 1;
        pfVar7 = pfVar7 + 4;
      } while (uVar8 < *(uint *)(param_1 + 64000));
    }
  }
  return;
}

