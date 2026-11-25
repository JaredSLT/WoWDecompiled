
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall PlayerName_QueueIconQuad(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((4 < *(int *)(param_1 + 0x7c)) && (uVar2 = *(int *)(param_1 + 0x7c) - 5, uVar2 < 0xf)) {
    CGxDevice_ForwardArgAt5c();
    uVar5 = DAT_00ce87f4 + 1;
    if (DAT_00ce87f0 < uVar5) {
      uVar3 = DAT_00ce87fc;
      if (DAT_00ce87fc == 0) {
        uVar3 = SWorldTextIcon_GrowthStep(uVar5);
      }
      if (uVar5 % uVar3 != 0) {
        uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
      }
      SWorldTextIcon_Reserve(uVar5);
    }
    pfVar4 = (float *)(DAT_00ce87f8 + DAT_00ce87f4 * 0x18);
    DAT_00ce87f4 = DAT_00ce87f4 + 1;
    if (pfVar4 == (float *)0x0) {
      pfVar4 = (float *)0x0;
    }
    else {
      SegmentCount_Splat3(0);
      pfVar4[4] = 0.0;
      SegmentCount_Splat3(0);
      *pfVar4 = local_1c;
      pfVar4[1] = local_18;
      pfVar4[2] = local_14;
      pfVar4[3] = 0.0;
      pfVar4[5] = 0.0;
    }
    fVar1 = *(float *)(param_1 + 0x10) * 0.0;
    pfVar4[3] = fVar1 + fVar1;
    pfVar4[5] = (float)(&DAT_00ce88dc)[uVar2];
    *pfVar4 = *(float *)(param_1 + 0x30);
    pfVar4[1] = *(float *)(param_1 + 0x34);
    pfVar4[2] = *(float *)(param_1 + 0x38);
    *pfVar4 = *pfVar4 * 0.0 - _DAT_0081130c;
    pfVar4[1] = pfVar4[1] * 0.0 - (pfVar4[3] - _DAT_00806534) * _DAT_007ffa24;
    pfVar4[4] = *(float *)(param_1 + 0x20);
  }
  return;
}

