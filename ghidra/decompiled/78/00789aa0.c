
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Slider_ScriptFloat_SetPointFromSpan(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  
  FrameScript_CallField128FormattedFloat(param_2);
  uVar3 = *(uint *)(param_1 + 0x314);
  if (((((uVar3 & 1) != 0) && (*(int *)(param_1 + 0x328) != 0)) && ((uVar3 & 2) != 0)) &&
     ((uVar3 & 4) != 0)) {
    param_2 = (*(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318)) -
              *(float *)(param_1 + 0x318);
    if (_DAT_008029d4 <= ABS(param_2)) {
      param_2 = (*(float *)(param_1 + 800) - *(float *)(param_1 + 0x318)) / param_2;
    }
    else {
      param_2 = 0.0;
    }
    fVar8 = *(float *)(param_1 + 0x7c);
    iVar4 = *(int *)(*(int *)(param_1 + 0x328) + 0x24);
    if (*(int *)(param_1 + 0x32c) == 0) {
      fVar1 = *(float *)(param_1 + 0x70);
      fVar2 = *(float *)(param_1 + 0x68);
      fVar5 = (float10)(**(code **)(iVar4 + 0x1c))();
      fVar9 = 0.0;
      fVar8 = (float)(((float10)((fVar1 - fVar2) / fVar8) - fVar5) * (float10)param_2);
      uVar7 = 3;
      uVar6 = 3;
    }
    else {
      fVar9 = *(float *)(param_1 + 0x6c);
      fVar1 = *(float *)(param_1 + 100);
      fVar5 = (float10)(**(code **)(iVar4 + 0x20))();
      fVar9 = (float)-(((float10)((fVar9 - fVar1) / fVar8) - fVar5) * (float10)param_2);
      fVar8 = 0.0;
      uVar7 = 1;
      uVar6 = 1;
    }
    CLayoutFrame_SetPoint(uVar6,param_1 + 0x24,uVar7,fVar8,fVar9,1);
    *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) & 0xfffffffe;
  }
  return;
}

