
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sky_Load_sunCenter_moon_blp(void)

{
  Texture_LoadClampToField10(s_Textures_sunCenter_blp_0086f54c);
  _DAT_00ce9870 = 0x3f800000;
  _DAT_00ce9874 = 0x3f800000;
  Texture_LoadClampToField10(s_Textures_moon_blp_0086f538);
  _DAT_00ce9890 = 0x3fe00000;
  _DAT_00ce9894 = 0x3f800000;
  Texture_LoadClampToField10(s_Textures_moon02_blp_0086f524);
  _DAT_00ce98b0 = 0x3f800000;
  _DAT_00ce98b4 = 0x3fd9999a;
  return;
}

