
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LightState_Scale3a4ThenAccum324Clear1b0(undefined4 param_1,int param_2,int param_3)

{
  undefined1 local_20 [12];
  float local_14 [3];
  int local_8;
  
  local_8 = param_2;
  if ((*(byte *)(param_3 + 0x3a4) & 1) != 0) {
    ColorSelect_SetColorRGB_ScaleBytes(local_14);
    TheTruncateItCalls();
    TheTruncateItCalls();
    TheTruncateItCalls();
    ColorSelect_SetColorRGB_ScaleBytes(local_20);
    param_2 = local_8;
    LightState_StoreSpanScaleVec3(local_20,*(undefined4 *)(param_3 + 0x3ac),*(undefined4 *)(param_3 + 0x3b0));
  }
  if (*(int *)(param_3 + 900) != 0) {
    LightState_AccumOrInsertPoint(param_3 + 0x324);
  }
  *(undefined4 *)(param_2 + 0x1b0) = 0;
  return;
}

