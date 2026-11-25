
void __thiscall StatusBar_ClampStore320AndPush32c(int param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = *(uint *)(param_1 + 0x314);
  if ((uVar1 & 2) != 0) {
    fVar2 = param_2;
    if (param_2 < *(float *)(param_1 + 0x318)) {
      fVar2 = *(float *)(param_1 + 0x318);
    }
    if (fVar2 <= *(float *)(param_1 + 0x31c)) {
      if (param_2 < *(float *)(param_1 + 0x318)) {
        param_2 = *(float *)(param_1 + 0x318);
      }
    }
    else {
      param_2 = *(float *)(param_1 + 0x31c);
    }
    if (((uVar1 & 4) == 0) || (param_2 != *(float *)(param_1 + 800))) {
      *(float *)(param_1 + 800) = param_2;
      *(uint *)(param_1 + 0x314) = uVar1 | 5;
      if (*(int *)(param_1 + 0x32c) != 0) {
        thunk_FrameScript_PushObjectCallFormatted(param_1,(int *)(param_1 + 0x32c),&DAT_00835160,(double)param_2);
      }
    }
  }
  return;
}

