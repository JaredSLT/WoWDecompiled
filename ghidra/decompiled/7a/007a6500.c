
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sound_ClampAndSetSFXMasterVolume(float param_1)

{
  float fVar1;
  
  if ((param_1 < DAT_007ffd74) ||
     ((fVar1 = _DAT_007ff9d8, param_1 < _DAT_007ff9d8 && (fVar1 = param_1, param_1 < DAT_007ffd74)))
     ) {
    fVar1 = DAT_007ffd74;
  }
  _FSOUND_SetSFXMasterVolume_4((uint)(fVar1 * _DAT_007ffe58 + _DAT_0081d72c) >> 0xe & 0xff);
  return;
}

