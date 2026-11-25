
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall M2Model_ApplyFloatBlockDirty(float *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_1[0x10] != (float)param_2[10]) {
    fVar1 = (float)param_2[10];
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x20;
    param_1[0x10] = fVar1;
  }
  if (param_1[0x11] != (float)param_2[0xb]) {
    fVar1 = (float)param_2[0xb];
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x40;
    param_1[0x11] = fVar1;
  }
  if (param_1[0x12] != (float)param_2[0xc]) {
    fVar1 = (float)param_2[0xc];
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x80;
    param_1[0x12] = fVar1;
  }
  if (((*param_1 == (float)param_2[1]) && (param_1[1] == (float)param_2[2])) &&
     (param_1[2] == (float)param_2[3])) {
    if ((float)(*param_2 >> 1 & 1) == param_1[3]) goto LAB_00593123;
  }
  fVar1 = (float)param_2[1];
  fVar2 = (float)param_2[2];
  fVar3 = (float)param_2[3];
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = 1.0;
  if ((*param_2 & 2) == 0) {
    *(byte *)((int)param_1 + 0x52) = *(byte *)((int)param_1 + 0x52) & 0x1f;
    param_1[3] = 0.0;
  }
  else {
    *(byte *)((int)param_1 + 0x52) = *(byte *)((int)param_1 + 0x52) | 0xe0;
    param_1[3] = 1.0;
  }
LAB_00593123:
  fVar1 = (float)param_2[8];
  M2Model_CopyFirstDword(param_2 + 5);
  fVar1 = fVar1 * _DAT_008026c8;
  fVar2 = (float)((uint)param_2 >> 0x10 & 0xff) * fVar1;
  fVar3 = (float)((uint)param_2 >> 8 & 0xff) * fVar1;
  fVar4 = (float)((uint)param_2 & 0xff) * fVar1;
  fVar1 = (float)((uint)param_2 >> 0x18) * fVar1;
  if (((param_1[8] != fVar2) || (param_1[9] != fVar3)) ||
     ((param_1[10] != fVar4 || (param_1[0xb] != fVar1)))) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 8;
    param_1[8] = fVar2;
    param_1[9] = fVar3;
    param_1[10] = fVar4;
    param_1[0xb] = fVar1;
  }
  fVar1 = (float)param_2[7];
  M2Model_CopyFirstDword(param_2 + 4);
  fVar1 = fVar1 * _DAT_008026c8;
  fVar2 = (float)((uint)param_2 >> 0x18) * fVar1;
  if (((param_1[4] != fVar1 * 0.0) || (param_1[5] != fVar1 * 0.0)) ||
     ((param_1[6] != fVar2 || (param_1[7] != fVar1 * 0.0)))) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 4;
    param_1[4] = fVar1 * 0.0;
    param_1[5] = fVar1 * 0.0;
    param_1[6] = fVar2;
    param_1[7] = fVar1 * 0.0;
  }
  fVar1 = (float)param_2[9];
  M2Model_CopyFirstDword(param_2 + 6);
  fVar1 = fVar1 * _DAT_008026c8;
  if ((((param_1[0xc] != fVar1 * 0.0) || (param_1[0xd] != fVar1 * 0.0)) ||
      (param_1[0xe] != fVar1 * 0.0)) || (param_1[0xf] != fVar1 * 0.0)) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
    param_1[0xc] = fVar1 * 0.0;
    param_1[0xd] = fVar1 * 0.0;
    param_1[0xe] = fVar1 * 0.0;
    param_1[0xf] = fVar1 * 0.0;
  }
  return param_1;
}

