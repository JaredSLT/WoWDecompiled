
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall HorizonFan_TestSpan(undefined4 param_1,uint param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((((((byte)DAT_00c7b2a4 & 0x20) != 0) && (_DAT_008029d4 <= ABS(param_3))) &&
      (_DAT_008101ac <= DAT_00c7cff4)) && (DAT_00c7cff4 <= _DAT_00804588)) {
    TransformOfAPoint(&DAT_00c7b700);
    pfVar2 = (float *)TransformOfAPoint(&DAT_00c7d280);
    if (((param_2 & 8) != 0) || (_DAT_0080fed4 <= local_18)) {
      fVar1 = _DAT_007ff9d8 / local_18;
      iVar3 = (int)ROUND((local_20 * fVar1 - pfVar2[1] * fVar1) * _DAT_00810170 - _DAT_0086861c) +
              0xa0;
      iVar4 = (int)ROUND((pfVar2[1] * fVar1 + local_20 * fVar1) * _DAT_00810170 - _DAT_0086861c) +
              0xa1;
      if ((iVar3 < 0x140) && (-1 < iVar4)) {
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        if (0x13f < iVar4) {
          iVar4 = 0x13f;
        }
        while( true ) {
          if (iVar4 < iVar3) {
            return 2;
          }
          if ((float)(&DAT_00c7b750)[iVar3] < local_1c * fVar1 + *pfVar2 * fVar1) break;
          iVar3 = iVar3 + 1;
        }
      }
    }
  }
  return 0;
}

