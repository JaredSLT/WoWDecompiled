
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall HorizonFan_TestOctet(undefined4 param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float local_34;
  float local_28;
  float local_24;
  
  if (((((byte)DAT_00c7b2a4 & 0x20) != 0) && (_DAT_008101ac <= DAT_00c7cff4)) &&
     (DAT_00c7cff4 <= _DAT_00804588)) {
    local_34 = 3.4028235e+38;
    local_28 = -3.4028235e+38;
    local_24 = -3.4028235e+38;
    uVar6 = 0;
    do {
      pfVar3 = (float *)TransformOfAPoint(&DAT_00c7b700);
      if (((param_2 & 8) == 0) && (pfVar3[2] < _DAT_0080fed4)) {
        return 0;
      }
      fVar1 = _DAT_007ff9d8 / pfVar3[2];
      fVar2 = *pfVar3 * fVar1;
      fVar1 = pfVar3[1] * fVar1;
      if (fVar2 < local_34) {
        local_34 = fVar2;
      }
      if (local_28 < fVar2) {
        local_28 = fVar2;
      }
      if (local_24 < fVar1) {
        local_24 = fVar1;
      }
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x20);
    iVar4 = (int)ROUND(_DAT_00810170 * local_34 - _DAT_0086861c) + 0xa0;
    iVar5 = (int)ROUND(_DAT_00810170 * local_28 - _DAT_0086861c) + 0xa1;
    if ((iVar4 < 0x140) && (-1 < iVar5)) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      if (0x13f < iVar5) {
        iVar5 = 0x13f;
      }
      while( true ) {
        if (iVar5 < iVar4) {
          return 2;
        }
        if ((float)(&DAT_00c7b750)[iVar4] < local_24) break;
        iVar4 = iVar4 + 1;
      }
    }
  }
  return 0;
}

