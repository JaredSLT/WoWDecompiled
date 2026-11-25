
void __thiscall CSimpleTexture_CopyEightToQuad(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x104) = *param_2;
  *(undefined4 *)(param_1 + 0x108) = param_2[1];
  *(undefined4 *)(param_1 + 0x10c) = param_2[2];
  *(undefined4 *)(param_1 + 0x110) = param_2[3];
  *(undefined4 *)(param_1 + 0x114) = param_2[4];
  *(undefined4 *)(param_1 + 0x118) = param_2[5];
  *(undefined4 *)(param_1 + 0x11c) = param_2[6];
  *(undefined4 *)(param_1 + 0x120) = param_2[7];
  if (*(int *)(param_1 + 0x124) != 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    iVar1 = CLayoutFrame_CopyCachedRect(&local_14);
    if (iVar1 != 0) {
      CSimpleTexture_ScaleRectByTexCoords(&local_14);
      CSimpleTexture_StorePositionQuad(&local_14);
    }
  }
  return;
}

