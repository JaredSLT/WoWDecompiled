
void GfxShader_ReleaseGlByKind24(int *param_1)

{
  if (*(int *)(*param_1 + 0x24) == 0) {
    GfxShader_ReleaseKind0ByGlMode2d0(param_1);
  }
  else if (*(int *)(*param_1 + 0x24) == 1) {
    GfxShader_ReleaseKind1IfSlot2d4Is10(param_1);
    Ref1c_UnlinkListsAndNullOnZero(param_1);
    return;
  }
  Ref1c_UnlinkListsAndNullOnZero(param_1);
  return;
}

