
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ScaleSlotDByDistKeyframeRand(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  
  param_1[0xd] = 0x3f800000;
  fVar2 = (float)param_1[3] - DAT_00ce9b78;
  fVar5 = (float)param_1[4] - DAT_00ce9b7c;
  fVar4 = (float)param_1[5] - DAT_00ce9b80;
  fVar3 = _DAT_007ff9d8 / SQRT(fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4);
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  param_1[0xd] = (int)(float)(fVar7 * (float10)(float)param_1[0xd]);
  fVar7 = (float10)(**(code **)(*param_1 + 0x10))();
  fVar1 = (float)param_1[0xd];
  param_1[0xd] = (int)(float)(fVar7 * (float10)fVar1);
  fVar8 = (float10)DAT_007ffd74;
  if ((DAT_00ce9bb4 == 0) || (DAT_00ce9bb8 <= DAT_007ffd74)) {
    pfVar6 = (float *)&DAT_00ce9bc4;
    do {
      if ((pfVar6[-2] != 0.0) && (fVar8 < (float10)*pfVar6)) {
        fVar8 = (float10)*pfVar6;
      }
      pfVar6 = pfVar6 + 1;
    } while ((int)pfVar6 < 0xce9bcc);
  }
  else {
    fVar8 = (float10)DAT_00ce9bb8;
  }
  param_1[0xd] = (int)(float)(((float10)_DAT_007ff9d8 - fVar8) * fVar7 * (float10)fVar1);
  fVar7 = (float10)LerpSortedKeyframeYOrPrev(DAT_00ce9b64);
  fVar1 = (float)param_1[0xd];
  param_1[0xd] = (int)(float)(fVar7 * (float10)fVar1);
  if (fVar7 * (float10)fVar1 != (float10)DAT_007ffd74) {
    fVar7 = (float10)(**(code **)(*param_1 + 8))();
    param_1[0xd] = (int)(float)(fVar7 * (float10)(float)param_1[0xd]);
  }
  if ((float)param_1[0xd] <= (float)param_1[0xc]) {
    if ((float)param_1[0xc] <= (float)param_1[0xd]) goto LAB_006cf5ed;
    fVar1 = (float)param_1[0xc] - param_2 * (float)param_1[0xb];
    if (fVar1 <= (float)param_1[0xd]) goto LAB_006cf5e5;
  }
  else {
    fVar1 = param_2 * (float)param_1[10] + (float)param_1[0xc];
    if ((float)param_1[0xd] <= fVar1) {
LAB_006cf5e5:
      fVar1 = (float)param_1[0xd];
    }
  }
  param_1[0xc] = (int)fVar1;
LAB_006cf5ed:
  param_2 = _DAT_00ce9b84 * fVar2 * fVar3 +
            _DAT_00ce9b88 * fVar5 * fVar3 + _DAT_00ce9b8c * fVar4 * fVar3;
  if (param_2 < (float)param_1[0x26]) {
    param_2 = (float)param_1[0x26];
  }
  fVar1 = (param_2 - (float)param_1[0x26]) / (_DAT_007ff9d8 - (float)param_1[0x26]);
  param_1[9] = (int)((((float)param_1[0x25] - (float)param_1[0x24]) * fVar1 + (float)param_1[0x24])
                    * (float)param_1[8]);
  *(char *)((int)param_1 + 0x1b) =
       (char)((uint)((float)*(byte *)((int)param_1 + 0x1b) * _DAT_008026c8 *
                     (((float)param_1[0x28] - (float)param_1[0x27]) * fVar1 + (float)param_1[0x27])
                     * (float)param_1[0xc] * _DAT_007ffe58 + _DAT_008029cc) >> 0xe);
  fVar7 = (float10)thunk_Crt_pow_Core();
  param_1[0x29] = (int)(float)(fVar7 * (float10)(float)param_1[0xc]);
  return;
}

