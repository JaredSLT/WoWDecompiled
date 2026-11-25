
uint __fastcall Emotes_Field10IsZero(int param_1)

{
  int iVar1;
  uint in_EAX;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (((-1 < param_1) && (param_1 <= DAT_00c0dde0)) &&
     (iVar1 = *(int *)(DAT_00c0dddc + param_1 * 4), iVar1 != 0)) {
    return (uint)(*(int *)(iVar1 + 0x10) == 0);
  }
  return 0;
}

