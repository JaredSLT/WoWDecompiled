
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleScrollFrame_ApplyScrollOffsets(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  if (*(int *)(param_1 + 0x318) != 0) {
    fVar1 = *(float *)(param_1 + 800);
    fVar2 = *(float *)(param_1 + 0x31c);
    CSimpleScrollFrame_UnionShownChildRects();
    fVar3 = -3.4028235e+38 - param_2;
    if (-3.4028235e+38 - param_2 <= DAT_007ffd74) {
      fVar3 = DAT_007ffd74;
    }
    fVar4 = _DAT_007ff9d8 / *(float *)(param_1 + 0x7c);
    fVar3 = fVar4 * fVar3;
    *(float *)(param_1 + 0x31c) = fVar3;
    fVar5 = -3.4028235e+38 - param_3;
    if (-3.4028235e+38 - param_3 <= DAT_007ffd74) {
      fVar5 = DAT_007ffd74;
    }
    fVar5 = fVar5 * fVar4;
    *(float *)(param_1 + 800) = fVar5;
    if (((_DAT_008029d4 <= ABS(fVar3 - fVar2)) || (_DAT_008029d4 <= ABS(fVar5 - fVar1))) &&
       (*(int *)(param_1 + 0x33c) != 0)) {
      GetScreenWidth_LoadAspectTimes075();
      fVar6 = (float10)ThePixelSnap();
      GetScreenWidth_LoadAspectTimes075((double)fVar6);
      fVar6 = (float10)ThePixelSnap();
      thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x33c,&DAT_00878830,(double)fVar6);
      return;
    }
  }
  return;
}

