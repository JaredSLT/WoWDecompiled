
void __fastcall HTEXTFONT_ReplaceSlotLt2OrErr57(int param_1,char *param_2)

{
  if (((param_1 < 2) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    HTEXTFONT_ReplaceSlotScaled();
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

