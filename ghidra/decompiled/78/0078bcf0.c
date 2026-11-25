
void __fastcall ColorSelect_AnchorThumbFromValue(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if ((*(int *)(param_1 + 800) != 0) && (*(int *)(param_1 + 0x324) != 0)) {
    fVar2 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x318) + 0x24) + 0x20))();
    if (*(int *)(param_1 + 800) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 800) + 0x24;
    }
    CLayoutFrame_SetPoint(4,iVar1,7,0,(float)(fVar2 * (float10)*(float *)(param_1 + 0x330)),1);
  }
  return;
}

