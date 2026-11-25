
void __fastcall Outline_ResetContours(int param_1)

{
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  Outline_AdvanceEndPtrs();
  RecArray_EndFromCount32();
  return;
}

