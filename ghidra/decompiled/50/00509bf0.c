
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __fastcall
Screen_RectOutcodeAndShift(float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar5 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
  fVar6 = (float10)scaleY(0x3f800000);
  fVar3 = (float)fVar5 - _DAT_008087d8;
  fVar1 = (float)(fVar6 - (float10)_DAT_008087cc);
  if ((DAT_00be0c40 & 1) == 0) {
    DAT_00be0c40 = DAT_00be0c40 | 1;
    _DAT_00be0c04 = fVar3 - DAT_008087d4;
  }
  if ((DAT_00be0c40 & 2) == 0) {
    DAT_00be0c40 = DAT_00be0c40 | 2;
    _DAT_00be0bc0 = fVar1 - DAT_008087d0;
  }
  fVar2 = param_6 - param_4;
  bVar4 = param_4 < DAT_008087d4;
  if (fVar3 < param_6) {
    bVar4 = bVar4 | 2;
  }
  if (param_5 < DAT_008087d0) {
    bVar4 = bVar4 | 8;
  }
  if (fVar1 < param_3) {
    bVar4 = bVar4 | 4;
  }
  if (param_2 == 0) {
    if (bVar4 == 0) {
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      param_1[3] = param_6;
      return 0;
    }
    if ((bVar4 & 0xc) != 0) {
      if ((bVar4 & 4) == 0) {
        if ((bVar4 & 8) != 0) {
          param_3 = DAT_008087d0 + (param_3 - param_5);
          param_5 = DAT_008087d0;
        }
      }
      else {
        param_5 = fVar1 - (param_3 - param_5);
        param_3 = fVar1;
      }
    }
    if ((bVar4 & 3) != 0) {
      if ((bVar4 & 1) == 0) {
        if ((bVar4 & 2) != 0) {
          param_4 = fVar3 - fVar2;
          param_6 = fVar3;
        }
      }
      else {
        param_4 = DAT_008087d4;
        param_6 = DAT_008087d4 + fVar2;
      }
    }
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
    param_1[3] = param_6;
  }
  return bVar4;
}

