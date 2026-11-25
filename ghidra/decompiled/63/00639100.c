
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ConsoleClient_ResetArialNFont(undefined4 param_1)

{
  float10 fVar1;
  
  ColorTable_PackFourBytes(0xff,0xff,0xff,0xff);
  _DAT_00c4ead8 = param_1;
  ColorTable_PackFourBytes(0xff,0xff,0xff,0xff);
  _DAT_00c4eadc = param_1;
  ColorTable_PackFourBytes(0xff,0x80,0x80,0x80);
  _DAT_00c4eae0 = param_1;
  ColorTable_PackFourBytes(0xff,0xff,0,0);
  _DAT_00c4eae8 = 0xffffff00;
  _DAT_00c4eaec = 0xffffffff;
  _DAT_00c4eaf0 = 0xffffffff;
  _DAT_00c4eaf8 = 0xc0000000;
  _DAT_00c4eaf4 = 0x80ffffff;
  DAT_0086455c = 0.02;
  _DAT_00c4eae4 = param_1;
  SStr_CopyCapped(&DAT_00c4e848,s_Fonts_ARIALN_ttf_0086491c,0x104);
  if (DAT_00c4ec34 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  fVar1 = (float10)scaleY(DAT_0086455c);
  DAT_00c4ec34 = HTEXTFONT_find_or_insert((float)fVar1);
  ConsoleClient_RebuildEvenLineChain();
  _DAT_00864560 = 0x41200000;
  _DAT_00c4ec10 = DAT_0086455c * _DAT_00801624;
  return 1;
}

