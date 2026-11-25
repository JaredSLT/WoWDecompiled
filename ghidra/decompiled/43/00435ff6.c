
bool __fastcall GetKeyState_ByIndex(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char in_AL;
  ushort uVar2;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(unaff_ESI + -0x62ffbca1) = *(char *)(unaff_ESI + -0x62ffbca1) + in_AL;
  pcVar1 = (char *)(param_3 + -0x6f6fffbd + (unaff_EBX + 2) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  if (param_1 == 0) {
    uVar2 = GetKeyState(0x11);
    return (uVar2 & 0xf000) != 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return false;
    }
    uVar2 = GetKeyState(0x12);
    return (uVar2 & 0xf000) != 0;
  }
  uVar2 = GetKeyState(0x10);
  return (uVar2 & 0xf000) != 0;
}

