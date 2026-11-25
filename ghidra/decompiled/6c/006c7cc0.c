
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall PlayerName_ClipLabel(int param_1,float param_2)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (-1 < ((int)param_2 - *(int *)(&DAT_00ce8834 + *(int *)(param_1 + 8) * 0x1c)) -
           *(int *)(param_1 + 0x24)) {
    return 0;
  }
  iVar2 = (int)param_2 - *(int *)(param_1 + 0x24);
  KeyframeInterpolation(iVar2);
  if (*(int *)(param_1 + 0x28) != 0) {
    TheFadeWriter(iVar2);
    local_48 = *(undefined4 *)(param_1 + 0x18);
    local_4c = *(undefined4 *)(param_1 + 0x14);
    local_44 = *(float *)(param_1 + 0x1c);
    fVar3 = (float10)TheNormalisedAnimationParameter(iVar2);
    local_44 = (float)(fVar3 + (float10)local_44);
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0;
    local_50 = 0;
    iVar2 = CLayoutFrame_CopyCachedRect(&local_5c);
    if (iVar2 == 0) {
      return 0;
    }
    local_2c = local_4c;
    local_28 = local_48;
    local_24 = local_44;
    local_14 = 0.0;
    local_10 = 0.0;
    cVar1 = CSimpleTop_ProjectLabelAnchor(&local_2c,&local_14);
    if (cVar1 == '\0') {
      return 0;
    }
    param_2 = *(float *)(param_1 + 0xc);
    local_14 = local_14 + local_58;
    local_8 = *(float *)(param_1 + 0x10);
    local_10 = local_10 + local_5c;
    local_c = param_2;
    if (param_2 < local_14) {
      local_c = local_14;
    }
    fVar3 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
    if (fVar3 - (float10)param_2 <= (float10)local_c) {
      fVar3 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
      param_2 = (float)(fVar3 - (float10)param_2);
    }
    else if (param_2 < local_14) {
      param_2 = local_14;
    }
    if (local_10 <= local_8) {
      local_c = local_8;
    }
    else {
      local_c = local_10;
    }
    fVar3 = (float10)scaleY(0x3f800000);
    if (fVar3 - (float10)local_8 <= (float10)local_c) {
      fVar3 = (float10)scaleY(0x3f800000);
      fVar3 = fVar3 - (float10)local_8;
    }
    else if (local_10 <= local_8) {
      fVar3 = (float10)local_8;
    }
    else {
      fVar3 = (float10)local_10;
    }
    local_3c = (float)(fVar3 + (float10)*(float *)(param_1 + 0x10));
    local_38 = param_2 - *(float *)(param_1 + 0xc);
    local_34 = (float)(fVar3 - (float10)*(float *)(param_1 + 0x10));
    local_30 = param_2 + *(float *)(param_1 + 0xc);
    WorldText_StoreClampedRect();
    fVar3 = (float10)HTEXTFONT_DivByScaleY((local_34 + local_3c) * _DAT_007ffa24);
    fVar4 = (float10)ThePixelSnap((local_30 + local_38) * _DAT_007ffa24);
    local_18 = 0;
    local_20 = (float)(fVar4 - (float10)*(float *)(param_1 + 0xc));
    *(float *)(param_1 + 0x30) = local_20;
    *(float *)(param_1 + 0x34) = (float)fVar3;
    *(undefined4 *)(param_1 + 0x38) = 0;
    local_1c = (float)fVar3;
    CGxFont_SetTextPosOrSErr57();
  }
  return 1;
}

