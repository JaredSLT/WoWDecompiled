
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleColorSelect_StoreWheelFromMouseThenDrag(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x314) == '\0') {
    if (*(char *)(param_1 + 0x315) == '\0') goto LAB_0078befa;
  }
  else {
    local_c = *(float *)(param_2 + 0x24);
    local_8 = *(float *)(param_2 + 0x28);
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    CLayoutFrame_CopyCachedRect(&local_1c);
    local_c = local_c - (local_18 + local_10) * _DAT_007ffa24;
    fVar3 = (float10)local_c / (((float10)local_10 - (float10)local_18) * (float10)_DAT_007ffa24);
    fVar4 = ((float10)local_8 - ((float10)local_14 + (float10)local_1c) * (float10)_DAT_007ffa24) /
            (((float10)local_14 - (float10)local_1c) * (float10)_DAT_007ffa24);
    fVar1 = (float)SQRT(fVar3 * fVar3 + fVar4 * fVar4);
    fVar3 = (float10)fpatan(fVar4,fVar3);
    *(float *)(param_1 + 0x328) = (float)((fVar3 + (float10)_DAT_0081d0d0) * (float10)_DAT_00803a78)
    ;
    fVar2 = _DAT_007ff9d8;
    if (fVar1 < _DAT_007ff9d8) {
      fVar2 = fVar1;
    }
    *(float *)(param_1 + 0x32c) = fVar2;
  }
  if (*(char *)(param_1 + 0x315) != '\0') {
    local_8 = *(float *)(param_2 + 0x28);
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    CLayoutFrame_CopyCachedRect(&local_1c);
    fVar1 = (local_8 - local_1c) / (local_14 - local_1c);
    fVar2 = DAT_007ffd74;
    if ((DAT_007ffd74 <= fVar1) && (fVar2 = fVar1, _DAT_007ff9d8 <= fVar1)) {
      fVar2 = _DAT_007ff9d8;
    }
    *(float *)(param_1 + 0x330) = fVar2;
  }
  CSimpleColorSelect_FireColorScript();
LAB_0078befa:
  CSimpleFrame_ArmDragThenHitTest(param_2);
  return;
}

