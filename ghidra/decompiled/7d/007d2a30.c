
uint __fastcall HexNibble_or_ffffffff(char param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  uVar1 = iVar2 - 0x30;
  if (9 < uVar1) {
    if (iVar2 - 0x61U < 6) {
      return iVar2 - 0x57;
    }
    if (iVar2 - 0x41U < 6) {
      return iVar2 - 0x37;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

