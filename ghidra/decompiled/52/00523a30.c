
void __fastcall GetCoinIcon_OpenForcedBlp_Mode3(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = Texture_OpenForcedBlp(1);
  }
  if (DAT_00be2c60 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00be2c48 = 3;
  DAT_00be2c60 = uVar1;
  Cursor_DownsampleHeld64AndBlit();
  return;
}

