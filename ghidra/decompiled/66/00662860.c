
void __fastcall StoreFlaggedMix_DAT_00866bd8_IntoParam3(byte *param_1,int param_2,uint *param_3,byte param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != (uint *)0x0) {
    uVar1 = *param_3;
  }
  if ((param_4 & 1) != 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_4 & 2) != 0) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00866bd8 + (uVar1 & 0xff ^ (uint)*param_1) * 4);
      param_1 = param_1 + 1;
    }
  }
  if ((param_4 & 4) != 0) {
    uVar1 = ~uVar1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1;
  }
  return;
}

