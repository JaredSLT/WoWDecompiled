
void GfxShader_ReleaseD3dComByKind(int *param_1)

{
  if (*(int *)(*param_1 + 0x24) == 0) {
    GfxShader_ReleaseKind0ComObject(param_1);
  }
  else if (*(int *)(*param_1 + 0x24) == 1) {
    GfxShader_ReleaseKind1ComObject(param_1);
    Ref1c_UnlinkListsAndNullOnZero(param_1);
    return;
  }
  Ref1c_UnlinkListsAndNullOnZero(param_1);
  return;
}

