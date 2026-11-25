
void __thiscall CSimpleTexture_ExpandRectToQuad(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x104) = param_2[1];
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  uVar1 = param_2[2];
  *(undefined4 *)(param_1 + 0x10c) = param_2[1];
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x114) = param_2[3];
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  uVar1 = param_2[2];
  *(undefined4 *)(param_1 + 0x11c) = param_2[3];
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  if (*(int *)(param_1 + 0x124) != 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    iVar2 = CLayoutFrame_CopyCachedRect(&local_14);
    if (iVar2 != 0) {
      CSimpleTexture_ScaleRectByTexCoords(&local_14);
      CSimpleTexture_StorePositionQuad(&local_14);
    }
  }
  return;
}

