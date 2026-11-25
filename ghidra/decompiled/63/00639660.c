
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ConsoleClient_SetFontScaleClamp(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_2);
  fVar1 = fVar1 * (float10)_DAT_00801360;
  if ((float10)_DAT_008029d0 <= fVar1) {
    if ((float10)_DAT_008029c8 < fVar1) {
      fVar1 = (float10)_DAT_008029c8;
    }
  }
  else {
    fVar1 = (float10)_DAT_008029d0;
  }
  DAT_0086455c = (float)fVar1;
  if (DAT_00c4ec34 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  fVar1 = (float10)scaleY(DAT_0086455c);
  DAT_00c4ec34 = HTEXTFONT_find_or_insert((float)fVar1);
  _DAT_00864560 = _DAT_00c4ec10 / DAT_0086455c;
  _DAT_00c4ec10 = _DAT_00864560 * DAT_0086455c;
  ConsoleClient_RebuildEvenLineChain();
  return 1;
}

