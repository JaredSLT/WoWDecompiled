
void __thiscall CSimpleButton_BindTextFontForState(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x338) == 0) {
    return;
  }
  if (param_2 == 2) {
    CSimpleFontString_SetOffset110(*(undefined4 *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4b4));
  }
  else {
    CSimpleFontString_SetOffset110(0,0);
    if (param_2 == 0) {
      param_1 = param_1 + 0x434;
      goto LAB_0077986c;
    }
  }
  if (*(int *)(param_1 + 0x1a8) == 0) {
    param_1 = param_1 + 0x33c;
  }
  else {
    param_1 = param_1 + 0x3b8;
  }
LAB_0077986c:
  CSimpleFontString_BindFontParent(param_1);
  return;
}

