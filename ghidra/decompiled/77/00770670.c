
void __thiscall CSimpleTexture_RefreshPositionQuad(int param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  CLayoutFrame_DirtyList34(param_2);
  if (*(int *)(param_1 + 0x100) != 0) {
    local_14 = *(undefined4 *)(param_1 + 0x40);
    local_10 = *(undefined4 *)(param_1 + 0x44);
    local_c = *(undefined4 *)(param_1 + 0x48);
    local_8 = *(undefined4 *)(param_1 + 0x4c);
    CSimpleTexture_ScaleRectByTexCoords(&local_14);
    CSimpleTexture_StorePositionQuad(&local_14);
    return;
  }
  CSimpleTexture_StorePositionQuad((undefined4 *)(param_1 + 0x40));
  return;
}

