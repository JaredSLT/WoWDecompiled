
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Slider_StepFromMouseSpanThenArmDrag(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar4 = (int)param_2;
  if (((*(byte *)(param_1 + 0x314) & 8) != 0) && (*(int *)(param_1 + 0x328) != 0)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x328) + 0x24);
    if (*(int *)(param_1 + 0x32c) == 0) {
      fVar1 = *(float *)(param_1 + 0x70);
      fVar2 = *(float *)(param_1 + 0x68);
      fVar5 = (float10)(**(code **)(iVar3 + 0x1c))();
      fVar5 = (float10)(fVar1 - fVar2) - fVar5;
      fVar6 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x328) + 0x24) + 0x1c))();
      fVar6 = (float10)*(float *)((int)param_2 + 0x24) -
              (fVar6 * (float10)_DAT_007ffa24 + (float10)*(float *)(param_1 + 0x68));
    }
    else {
      fVar1 = *(float *)(param_1 + 0x6c);
      fVar2 = *(float *)(param_1 + 100);
      fVar5 = (float10)(**(code **)(iVar3 + 0x20))();
      fVar5 = (float10)(fVar1 - fVar2) - fVar5;
      fVar6 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x328) + 0x24) + 0x20))();
      fVar6 = ((float10)*(float *)(param_1 + 0x6c) - fVar6 * (float10)_DAT_007ffa24) -
              (float10)*(float *)((int)param_2 + 0x28);
    }
    param_2 = (float)fVar5;
    Slider_StepStore320AndPush330((float)((fVar6 / (float10)param_2) *
                         (((float10)*(float *)(param_1 + 0x31c) +
                          (float10)*(float *)(param_1 + 0x318)) -
                         (float10)*(float *)(param_1 + 0x318)) +
                        (float10)*(float *)(param_1 + 0x318)));
  }
  CSimpleFrame_ArmDragThenHitTest(iVar4);
  return;
}

