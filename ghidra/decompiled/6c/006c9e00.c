
int __fastcall Return_Minus20_If_61_7a_or_e0_fe(int param_1)

{
  ushort uVar1;
  
  uVar1 = (ushort)param_1;
  if (((0x60 < uVar1) && (uVar1 < 0x7b)) || ((0xdf < uVar1 && (uVar1 < 0xff)))) {
    param_1 = param_1 + -0x20;
  }
  return param_1;
}

