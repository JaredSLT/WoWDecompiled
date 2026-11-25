
uint __fastcall Fixed16_MulFix(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (param_2 != 0x10000)) {
    uVar1 = param_1;
    if ((int)param_1 < 0) {
      uVar1 = -param_1;
    }
    uVar2 = param_1 ^ param_2;
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    if ((uVar1 < 0x801) && (param_2 < 0x100001)) {
      param_1 = uVar1 * param_2 + 0x8000 >> 0x10;
    }
    else {
      param_1 = ((param_2 & 0xffff) * (uVar1 & 0xffff) >> 0x10) +
                (param_2 >> 0x10) * (uVar1 & 0xffff) + (uVar1 >> 0x10) * param_2;
    }
    if ((int)uVar2 < 0) {
      param_1 = -param_1;
    }
  }
  return param_1;
}

