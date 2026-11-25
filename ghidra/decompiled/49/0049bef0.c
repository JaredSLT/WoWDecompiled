
int __fastcall ChatFrame_ChannelById(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_00b4fe00 != 0) {
    piVar2 = (int *)(DAT_00b4fe04 + 0x94);
    do {
      if (*piVar2 == param_1) {
        return uVar1 * 0xa0 + DAT_00b4fe04;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x28;
    } while (uVar1 < DAT_00b4fe00);
  }
  return 0;
}

