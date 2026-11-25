
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Grid32_LookupOrFillHeightCell(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  fVar2 = *param_2 - (float)*(int *)(param_1 + 0x1000) * _DAT_0080fee4;
  fVar3 = param_2[1] - (float)*(int *)(param_1 + 0x1004) * _DAT_0080fee4;
  if ((DAT_007ffd74 <= fVar2) && (DAT_007ffd74 <= fVar3)) {
    uVar6 = (uint)(_DAT_0080ff8c * fVar2 + _DAT_008029cc) >> 0xe & 0xff;
    uVar4 = (uint)(_DAT_0080ff8c * fVar3 + _DAT_008029cc) >> 0xe & 0xff;
    if ((uVar6 < 0x20) && (uVar4 < 0x20)) {
      iVar5 = uVar4 * 0x20 + uVar6;
      pfVar1 = (float *)(param_1 + iVar5 * 4);
      if (*(float *)(param_1 + iVar5 * 4) == DAT_0080ff70) {
        fVar7 = (float10)HeightSample_ReturnRawOrMinusBias(param_2);
        *pfVar1 = (float)fVar7;
      }
      return (float10)*pfVar1;
    }
  }
  return (float10)DAT_0080ff70;
}

