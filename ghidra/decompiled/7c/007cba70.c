
void __fastcall Nameplate_FlashRed5000(int param_1)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x514) = 5000;
  local_8 = 0xffff0000;
  GfxColorTex_ApplyRgbaIfChanged(&local_8);
  return;
}

