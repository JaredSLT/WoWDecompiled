
void __thiscall CSimpleEditBox_OnLayoutOrColor(int param_1,undefined4 param_2,byte param_3)

{
  if ((param_3 & 0x11) != 0) {
    CSimpleEditBox_LayoutTextFrames();
  }
  if ((param_3 & 4) != 0) {
    thunk_CSimpleFrame_SetSolidTextureCC(*(int *)(param_1 + 0x10) + 0x58);
  }
  return;
}

