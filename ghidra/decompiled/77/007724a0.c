
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleFontString_RebuildTextBlock(int param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  float fVar10;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    if (*(int *)(param_1 + 0xf8) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    if ((*(float *)(param_1 + 100) < *(float *)(param_1 + 0x6c)) &&
       (*(float *)(param_1 + 0x68) < *(float *)(param_1 + 0x70))) {
      if ((*(int *)(param_1 + 0xe0) != 0) &&
         ((*(char **)(param_1 + 0xf0) != (char *)0x0 && (**(char **)(param_1 + 0xf0) != '\0')))) {
        local_1c = 0;
        local_24 = *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x7c) +
                   *(float *)(param_1 + 0x68);
        local_20 = *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x7c) +
                   *(float *)(param_1 + 100);
        local_8 = _DAT_007ff9d8 / *(float *)(param_1 + 0x7c);
        local_c = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x68)) * local_8;
        local_8 = (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 100)) * local_8;
        pcVar3 = (char *)CSimpleFontString_EllipsizeIntoCf0cc0(local_c,local_8);
        local_14 = *(uint *)(param_1 + 0x120);
        local_18 = 0xffffffff;
        if ((local_14 & 0x400) == 0) {
          iVar4 = 0;
          cVar2 = *pcVar3;
          while (cVar2 != '\0') {
            if (pcVar3[iVar4] == '|') {
              if (pcVar3[iVar4 + 1] == '|') {
                iVar4 = iVar4 + 1;
              }
              else if ((pcVar3[iVar4 + 1] == 'C') || (pcVar3[iVar4 + 1] == 'c')) goto LAB_007725c4;
            }
            iVar1 = iVar4 + 1;
            iVar4 = iVar4 + 1;
            cVar2 = pcVar3[iVar1];
          }
          local_14 = local_14 | 0x400;
        }
LAB_007725c4:
        if (*(int *)(param_1 + 0xb4) != 0) {
          local_18 = **(undefined4 **)(param_1 + 0xb8);
        }
        fVar5 = (float10)CLayoutFrame_GetWidth();
        if (fVar5 == (float10)DAT_007ffd74) {
          fVar5 = (float10)*(float *)(param_1 + 0xfc);
        }
        if (ABS((float10)local_c - fVar5) < (float10)_DAT_0080c5c8) {
          local_c = (float)fVar5;
        }
        fVar5 = (float10)CLayoutFrame_GetHeight();
        if (fVar5 == (float10)DAT_007ffd74) {
          fVar5 = (float10)*(float *)(param_1 + 0x100);
        }
        if (ABS((float10)local_8 - fVar5) < (float10)_DAT_0080c5c8) {
          local_8 = (float)fVar5;
        }
        fVar10 = *(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0x7c);
        uVar9 = 0;
        fVar7 = local_8 * *(float *)(param_1 + 0x7c);
        fVar6 = local_c * *(float *)(param_1 + 0x7c);
        uVar8 = local_14;
        fVar5 = (float10)FontString_ReturnE4OrStoreLineH(1);
        uVar9 = HTEXTBLOCK_Create(&local_18,&local_24,
                             (float)(fVar5 * (float10)*(float *)(param_1 + 0x7c)),fVar6,fVar7,uVar8,
                             uVar9,fVar10);
        *(undefined4 *)(param_1 + 0xf8) = uVar9;
        if ((*(uint *)(param_1 + 0x120) & 0x100) != 0) {
          local_10 = *(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x7c);
          uVar9 = 0;
          local_14 = CONCAT13((char)(((uint)*(byte *)(*(int *)(param_1 + 0x9c) + 200) *
                                     (uint)*(byte *)(param_1 + 0x107)) / 0xff),
                              (int3)*(undefined4 *)(param_1 + 0x104));
          local_c = *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x7c);
          M2Model_CopyFirstDword(&local_14);
          HTEXTBLOCK_ApplyXYAndShadow(uVar9);
        }
        if (-1 < *(int *)(param_1 + 0x118)) {
          thunk_CGxFont_SetShadowExtentsOrNeg1(*(undefined4 *)(param_1 + 0x11c));
        }
      }
      CSimpleFrame_OrLayerBitIfC8();
    }
  }
  return;
}

