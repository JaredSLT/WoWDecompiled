
uint __fastcall Int64_DivSignedSat(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = param_1[1];
  if ((int)uVar4 < 0) {
    uVar2 = *param_1;
    *param_1 = -uVar2;
    param_1[1] = (uint)(-uVar2 == 0) + ~uVar4;
  }
  uVar4 = uVar4 ^ param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  uVar2 = param_1[1];
  if (uVar2 == 0) {
    if ((int)param_2 < 1) {
      uVar1 = 0x7fffffff;
    }
    else {
      uVar1 = *param_1 / param_2;
    }
    if ((int)uVar4 < 0) {
      return -uVar1;
    }
  }
  else {
    uVar3 = *param_1;
    if (param_2 <= uVar2) {
      return (uint)((int)uVar4 < 0) * 2 + 0x7fffffff;
    }
    uVar1 = 0;
    local_8 = 0x20;
    do {
      uVar2 = uVar2 * 2 | uVar3 >> 0x1f;
      uVar1 = uVar1 << 1;
      if (param_2 <= uVar2) {
        uVar2 = uVar2 - param_2;
        uVar1 = uVar1 | 1;
      }
      uVar3 = uVar3 << 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
  }
  return uVar1;
}

