
void __thiscall CSimpleMessageScrollFrame_BindLineText(int param_1,int param_2,int *param_3,int param_4)

{
  if ((param_4 != 0) || (*(int *)(param_1 + 0x354) == 0)) {
    *(undefined1 *)((int)param_3 + 7) = 0xff;
    param_3[2] = 1;
    param_3[3] = *(int *)(param_1 + 0x364);
    param_3[4] = *(int *)(param_1 + 0x368);
  }
  if (*param_3 != 0) {
    *(int **)(param_2 + 0xc) = param_3;
    CSimpleFontString_SetText(*param_3,1);
    GfxColorTex_ApplyRgbaIfChanged(param_3 + 1);
    CLayoutFrame_RefreshOrDefer(1);
    return;
  }
  CSimpleFontString_SetText(&DAT_00882748,1);
  CLayoutFrame_RefreshOrDefer(1);
  return;
}

