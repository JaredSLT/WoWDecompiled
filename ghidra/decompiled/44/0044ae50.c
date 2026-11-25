
uint __fastcall CTexture_Flag110Bit0OrErr57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  return *(uint *)(param_1 + 0x110) & 1;
}

