
void __thiscall Slider_StepStore320AndPush330(int param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x314);
  if ((uVar1 & 2) != 0) {
    fVar2 = param_2;
    if (param_2 < *(float *)(param_1 + 0x318)) {
      fVar2 = *(float *)(param_1 + 0x318);
    }
    fVar3 = *(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318);
    if ((fVar2 <= fVar3) && (fVar3 = param_2, param_2 < *(float *)(param_1 + 0x318))) {
      fVar3 = *(float *)(param_1 + 0x318);
    }
    if (*(float *)(param_1 + 0x324) != DAT_007ffd74) {
      if (fVar3 - *(float *)(param_1 + 0x318) <= DAT_007ffd74) {
        iVar4 = TheTruncateItCalls();
      }
      else {
        iVar4 = TheTruncateItCalls();
      }
      fVar3 = (float)iVar4 * *(float *)(param_1 + 0x324) + *(float *)(param_1 + 0x318);
    }
    if (((uVar1 & 4) == 0) || (fVar3 != *(float *)(param_1 + 800))) {
      *(float *)(param_1 + 800) = fVar3;
      *(uint *)(param_1 + 0x314) = uVar1 | 5;
      if (*(int *)(param_1 + 0x330) != 0) {
        thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x330,&DAT_00835160,(double)fVar3);
        return;
      }
    }
  }
  return;
}

