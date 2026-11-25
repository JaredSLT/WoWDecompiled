
int __fastcall Return_Plus20_If_41_5a_or_c0_de(int param_1)

{
  ushort uVar1;
  
  uVar1 = (ushort)param_1;
  if (((0x40 < uVar1) && (uVar1 < 0x5b)) || ((0xbf < uVar1 && (uVar1 < 0xdf)))) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

