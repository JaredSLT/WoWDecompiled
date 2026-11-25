
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ChatBubbleFrame_UpdateAnchor(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  
  iVar1 = TheTypedLookup(*(undefined4 *)(param_1 + 0x348),*(undefined4 *)(param_1 + 0x34c),0x158);
  if (iVar1 != 0) {
    local_c = 0.0;
    local_8 = 0.0;
    CSimpleTop_ProjectLabelAnchor(param_1 + 0x32c,&local_c);
    fVar2 = (float10)Ui_PixelSnapX(local_c);
    local_c = (float)fVar2;
    fVar2 = (float10)HTEXTFONT_QuantizeByDeviceSpan(local_8);
    local_8 = (float)fVar2;
    if ((_DAT_008029d4 <= ABS(local_c - *(float *)(param_1 + 0x324))) ||
       (_DAT_008029d4 <= ABS(local_8 - *(float *)(param_1 + 0x328)))) {
      *(float *)(param_1 + 0x324) = local_c;
      *(float *)(param_1 + 0x328) = local_8;
      if (param_2 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = param_2 + 0x24;
      }
      CLayoutFrame_SetPoint(7,param_2,6,*(undefined4 *)(param_1 + 0x324),*(undefined4 *)(param_1 + 0x328),1);
    }
  }
  return;
}

