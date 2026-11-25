
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuatYawPitchRoll_HalfScale_DAT_00818c10(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_20 = param_4 * _DAT_00818c10;
  fStack_1c = param_3 * _UNK_00818c14;
  fStack_18 = param_2 * _UNK_00818c18;
  fStack_14 = DAT_007ffd74 * _UNK_00818c1c;
  Vec4OddEvenPoly_DAT_00877f70(&fStack_20,&fStack_20,&fStack_30);
  fVar1 = (float)((uint)(fStack_20 * fStack_28 * fStack_1c) ^ _UNK_00818c04);
  fVar2 = (float)((uint)(fStack_30 * fStack_18 * fStack_1c) ^ _UNK_00818c08);
  fVar3 = (float)((uint)(fStack_20 * fStack_18 * fStack_1c) ^ _UNK_00818c0c);
  *param_1 = fStack_30 * fStack_28 * fStack_1c +
             (float)((uint)(fStack_20 * fStack_18 * fStack_2c) ^ _DAT_00818c00);
  param_1[1] = fStack_30 * fStack_18 * fStack_2c + fVar1;
  param_1[2] = fStack_20 * fStack_28 * fStack_2c + fVar2;
  param_1[3] = fStack_30 * fStack_28 * fStack_2c + fVar3;
  return;
}

