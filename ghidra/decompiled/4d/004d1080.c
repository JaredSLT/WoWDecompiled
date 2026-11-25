
void __fastcall GuildControlSetRank_MaskFlagPairs(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((-1 < (int)param_1) && (param_1 < 0xd)) {
    if (param_1 < 10) {
      uVar2 = (&DAT_00b726d0)[param_1];
    }
    else {
      uVar2 = 0;
    }
    uVar1 = 0;
    DAT_0084966c = param_1;
    do {
      *(uint *)((int)&DAT_00849674 + uVar1) = *(uint *)((int)&DAT_00849670 + uVar1) & uVar2;
      uVar1 = uVar1 + 8;
    } while (uVar1 < 0x68);
    return;
  }
  DAT_0084966c = 0xffffffff;
  return;
}

