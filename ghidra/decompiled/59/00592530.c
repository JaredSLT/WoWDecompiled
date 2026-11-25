
void __thiscall
CGxDevice_StoreViewportIfChanged(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  if ((((*(float *)(param_1 + 0xf38) != param_2) || (*(float *)(param_1 + 0xf3c) != param_3)) ||
      (*(float *)(param_1 + 0xf40) != param_4)) ||
     (((*(float *)(param_1 + 0xf44) != param_5 || (*(float *)(param_1 + 0xf48) != param_6)) ||
      (*(float *)(param_1 + 0xf4c) != param_7)))) {
    *(undefined4 *)(param_1 + 0xf34) = 1;
    *(float *)(param_1 + 0xf38) = param_2;
    *(float *)(param_1 + 0xf3c) = param_3;
    *(float *)(param_1 + 0xf40) = param_4;
    *(float *)(param_1 + 0xf44) = param_5;
    *(float *)(param_1 + 0xf48) = param_6;
    *(float *)(param_1 + 0xf4c) = param_7;
  }
  return;
}

