
void __fastcall CGxFont_SetTextPosOrSErr57(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CGxFont_StorePosThenJustify(param_2);
  return;
}

