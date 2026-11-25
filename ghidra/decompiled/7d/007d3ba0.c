
int __fastcall TTGlyph_LoadIfSizeMatches(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x25;
  }
  if (param_2 == (int *)0x0) {
    param_4 = param_4 | 3;
  }
  if (((param_4 & 1) == 0) && (param_2 != (int *)0x0)) {
    if (*param_2 != *(int *)(param_1 + 4)) {
      return 0x23;
    }
    if (((char)param_2[0x14] == '\0') && (iVar1 = TTGlyph_FitScaleOrCopySeven(), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = TTGlyph_LoadSbitOrOutline(param_3,param_4);
  return iVar1;
}

