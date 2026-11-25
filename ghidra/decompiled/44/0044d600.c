
void __fastcall HText_StoreDividedXYThenCall(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  HTEXTBLOCK_StoreDividedXY(*param_2,param_2[1]);
  CGxFont_SetTextPosOrSErr57();
  return;
}

