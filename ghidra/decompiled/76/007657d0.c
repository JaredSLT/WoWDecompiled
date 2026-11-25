
void __fastcall CSimpleTop_FlushStrataLayersOrtho(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int local_c;
  
  CGxDevice_StoreOrthoFlipZThenOffset(0);
  piVar6 = (int *)(param_1 + 0xcd4);
  local_c = 9;
  do {
    piVar1 = (int *)*piVar6;
    if (piVar1[1] != 0) {
      uVar7 = 0;
      if (piVar1[2] != 0) {
        do {
          uVar5 = *(uint *)(*(int *)(piVar1[5] + uVar7 * 4) + 0x14);
          if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
            uVar5 = 0;
          }
          while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
            if ((*(byte *)(uVar5 + 0xb4) & 1) != 0) {
              uVar3 = CLayoutFrame_AnyLaterRectPositive(uVar5);
              CSimpleFrame_SetFlagMaskB4(0x10,uVar3);
            }
            iVar4 = CFrameStrataSlot_LinkPlusOffset(uVar5);
            uVar5 = *(uint *)(iVar4 + 4);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)piVar1[2]);
      }
      piVar1[1] = 0;
    }
    if (*piVar1 != 0) {
      uVar7 = 0;
      *piVar1 = 0;
      if (piVar1[2] != 0) {
        do {
          iVar4 = CSimpleFrame_FlushFiveLayerMask();
          if (iVar4 != 0) {
            *piVar1 = 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)piVar1[2]);
      }
    }
    iVar4 = *piVar6;
    if (*(int *)(iVar4 + 8) != 0) {
      uVar7 = 0;
      do {
        iVar2 = *(int *)(*(int *)(iVar4 + 0x14) + uVar7 * 4);
        uVar5 = *(uint *)(iVar2 + 0x118);
        if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
          uVar5 = 0;
        }
        for (; ((uVar5 & 1) == 0 && (uVar5 != 0));
            uVar5 = *(uint *)(*(int *)(iVar2 + 0x110) + uVar5 + 4)) {
          CSimpleRenderBatch_FlushStride1c();
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar4 + 8));
    }
    piVar6 = piVar6 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}

