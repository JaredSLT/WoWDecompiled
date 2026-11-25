
void __thiscall
CopyOut_3e8_3ec_3f0_3f4(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  *param_2 = *(undefined4 *)(param_1 + 0x3ec);
  *param_3 = *(undefined4 *)(param_1 + 0x3f4);
  *param_4 = *(undefined4 *)(param_1 + 0x3f0);
  *param_5 = *(undefined4 *)(param_1 + 1000);
  CSimpleEditBox_LayoutTextFrames();
  return;
}

