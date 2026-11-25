
int __fastcall CTexture_NameAtCOrErr57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  return param_1 + 0xc;
}

