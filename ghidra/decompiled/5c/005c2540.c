
float10 __fastcall CGxFont_Size24cOverScaleOrError(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return (float10)DAT_007ffd74;
  }
  uVar1 = CGxFont_GetSizeField24c();
  return (float10)uVar1 / (float10)DAT_00c2b9a0;
}

