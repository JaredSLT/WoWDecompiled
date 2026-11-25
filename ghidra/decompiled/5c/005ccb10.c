
void __thiscall CGxFont_StorePosThenJustify(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  CGxFont_ScaleExtentsFromLineCount();
  return;
}

