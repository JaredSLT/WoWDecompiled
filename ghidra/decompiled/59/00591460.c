
void __thiscall
CGxBuf_Init(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[5] = param_3 * param_4;
  param_1[6] = param_5;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  return;
}

