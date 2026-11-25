
void GetCoinIcon_OpenForcedBlp_Mode2(void)

{
  undefined4 uVar1;
  
  GetCoinIcon_FormatPath(0x104);
  uVar1 = Texture_OpenForcedBlp(1);
  if (DAT_00be2c60 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00be2c48 = 2;
  DAT_00be2c60 = uVar1;
  Cursor_DownsampleHeld64AndBlit();
  return;
}

