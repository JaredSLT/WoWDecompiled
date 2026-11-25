
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleScrollFrame_StoreHorizontalScroll(int param_1,float param_2)

{
  float10 fVar1;
  
  if (_DAT_008029d4 <= ABS(param_2 - *(float *)(param_1 + 0x324))) {
    *(float *)(param_1 + 0x324) = param_2;
    CLayoutFrame_RepointWhen318();
    if (*(int *)(param_1 + 0x32c) != 0) {
      GetScreenWidth_LoadAspectTimes075();
      fVar1 = (float10)ThePixelSnap();
      thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x32c,&DAT_00835160,(double)fVar1);
    }
  }
  return;
}

