
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ColorSelect_AnchorWheelFromAngle(int param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float local_18;
  float local_14;
  float *local_10;
  float *local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0x318) != 0) && (*(int *)(param_1 + 0x31c) != 0)) {
    local_10 = &local_18;
    local_8 = *(float *)(param_1 + 0x328) * _DAT_007ffaac;
    local_c = &local_14;
    fVar3 = (float10)fcos((float10)local_8);
    fVar2 = (float10)fsin((float10)local_8);
    local_18 = (float)fVar3;
    local_14 = (float)fVar2;
    fVar3 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x318) + 0x24) + 0x1c))();
    fVar3 = fVar3 * (float10)_DAT_007ffa24 * (float10)*(float *)(param_1 + 0x32c);
    local_18 = (float)((float10)local_18 * fVar3);
    local_14 = (float)(fVar3 * (float10)local_14);
    if (*(int *)(param_1 + 0x318) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x318) + 0x24;
    }
    CLayoutFrame_SetPoint(4,iVar1,4,-local_18,-local_14,1);
  }
  return;
}

