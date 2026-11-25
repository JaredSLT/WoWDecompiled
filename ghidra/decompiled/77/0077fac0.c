
void __thiscall CSimpleTexture_ModulateVertexAlphaByParent(int param_1,char param_2)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar3 = *(int *)(param_1 + 0xb4);
    if (*(byte *)(*(int *)(param_1 + 0x9c) + 200) < 0xfe) {
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0xa4) == 0) {
          ByteSpan_GrowExtraCap256(1,1);
        }
        *(undefined4 *)(param_1 + 0xa4) = 1;
        if (*(uint *)(param_1 + 0xb4) == 0) {
          NTempest_CImVector_Grow(1,1);
          if ((*(int *)(param_1 + 0xb4) == 0) &&
             (*(undefined4 **)(param_1 + 0xb8) != (undefined4 *)0x0)) {
            **(undefined4 **)(param_1 + 0xb8) = 0;
          }
        }
        else if (1 < *(uint *)(param_1 + 0xb4)) {
          uVar4 = 1;
          do {
            SMem3_FreeLockedAlways1_31(0);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0xb4));
        }
        *(undefined4 *)(param_1 + 0xb4) = 1;
        **(undefined1 **)(param_1 + 0xa8) = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0xb8) + 2) = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0xb8) + 1) = 0xff;
        **(undefined1 **)(param_1 + 0xb8) = 0xff;
        param_2 = '\x01';
      }
    }
    else if (iVar3 != 0) {
      do {
        pbVar2 = (byte *)(*(int *)(param_1 + 0xa8) + -1 + iVar3);
        iVar3 = iVar3 + -1;
        if ((((*pbVar2 < 0xfe) ||
             (pcVar1 = (char *)(*(int *)(param_1 + 0xb8) + iVar3 * 4),
             *(char *)(*(int *)(param_1 + 0xb8) + 2 + iVar3 * 4) != -1)) || (pcVar1[1] != -1)) ||
           (*pcVar1 != -1)) goto LAB_0077fbf7;
      } while (iVar3 != 0);
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      param_2 = '\x01';
    }
LAB_0077fbf7:
    iVar3 = *(int *)(param_1 + 0xb4);
    while (iVar3 != 0) {
      pbVar2 = (byte *)(*(int *)(param_1 + 0xa8) + -1 + iVar3);
      iVar3 = iVar3 + -1;
      *(char *)(*(int *)(param_1 + 0xb8) + 3 + iVar3 * 4) =
           (char)(((uint)*pbVar2 * (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 200)) / 0xff);
    }
  }
  if (param_2 != '\0') {
    CSimpleFrame_OrLayerBitIfC8();
  }
  return;
}

