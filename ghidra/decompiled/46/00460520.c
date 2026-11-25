
void __fastcall PlayMusic_BySoundId(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = ZoneIntroMusic_ChannelActive();
  if (((cVar1 == '\0') && (DAT_00b06ccc == 0)) && (DAT_00b06cc8 == '\0')) {
    iVar2 = SoundDef_Open82000FlaggedVol1(0,param_1,0xffffffff,1);
    if (iVar2 != 0) {
      if (DAT_00b06cd0 != 0) {
        FmodSound_FadeFlagOrStopFreelist(0x40400000);
      }
      DAT_00b06cd0 = iVar2;
      if (DAT_00b06cc4 != 0) {
        FmodSound_FadeFlagOrStopFreelist(0x40400000);
      }
      DAT_00b06cc4 = 0;
    }
  }
  return;
}

