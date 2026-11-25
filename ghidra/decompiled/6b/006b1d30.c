
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CDetailDoodad_AllocVtxIdx(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (DAT_00cb0034 != 0) {
    CGxBuf_WalkCa7d4c_ZeroPlusC0(param_1);
    CDetailDoodad_FreeNodesReleaseVtxIdx();
    DAT_00cb000c = DAT_00c7b494 * 0x40;
    if (0x2000 < DAT_00cb000c) {
      DAT_00cb000c = 0x2000;
    }
    _DAT_00caf798 = DAT_00cb000c * 2;
    _DAT_00caf778 = DAT_00cb000c * 0x24;
    iVar5 = DAT_00cb000c << 7;
    DAT_00caf770 = DAT_00cb000c;
    DAT_00caffbc = thunk_CGxDevice_CreatePool(DAT_00cb000c * 0x900,3,s_CDetailDoodad_vtx_0086b678);
    DAT_00caffe8 = thunk_CGxDevice_CreatePool(iVar5,0,s_CDetailDoodad_idx_0086b664);
    if (DAT_00caffc8 < DAT_00caffcc + 0x80) {
      CGxBufPtr_SetCapacity(DAT_00caffcc + 0x80);
    }
    uVar7 = 0;
    do {
      uVar6 = DAT_00caffcc + 1;
      uVar8 = uVar7;
      if (DAT_00caffc8 < uVar6) {
        uVar3 = DAT_00caffd4;
        if (DAT_00caffd4 == 0) {
          if (uVar6 < 0x40) {
            uVar3 = uVar6;
            for (uVar2 = DAT_00caffcc & uVar6; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
              uVar3 = uVar2;
            }
            if (uVar3 == 0) {
              uVar3 = 1;
            }
          }
          else {
            DAT_00caffd4 = 0x40;
            uVar3 = 0x40;
          }
        }
        uVar4 = CMapChunk_AlignVtxCount(uVar6,uVar3);
        CGxBufPtr_SetCapacity(uVar4);
      }
      puVar1 = (undefined4 *)(DAT_00caffd0 + DAT_00caffcc * 4);
      DAT_00caffcc = DAT_00caffcc + 1;
      uVar3 = uVar7 >> 1;
      uVar4 = thunk_CGxDevice_CreateBuf(DAT_00cb000c,uVar3 * DAT_00cb000c * 0x24);
      *puVar1 = uVar4;
      uVar6 = DAT_00caffcc + 1;
      if (DAT_00caffc8 < uVar6) {
        uVar7 = DAT_00caffd4;
        if (DAT_00caffd4 == 0) {
          if (uVar6 < 0x40) {
            uVar7 = uVar6;
            for (uVar2 = DAT_00caffcc & uVar6; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
              uVar7 = uVar2;
            }
            if (uVar7 == 0) {
              uVar7 = 1;
            }
          }
          else {
            DAT_00caffd4 = 0x40;
            uVar7 = 0x40;
          }
        }
        if (uVar6 % uVar7 != 0) {
          uVar6 = (uVar7 - uVar6 % uVar7) + uVar6;
        }
        uVar7 = uVar8;
        CGxBufPtr_SetCapacity(uVar6);
      }
      puVar1 = (undefined4 *)(DAT_00caffd0 + DAT_00caffcc * 4);
      DAT_00caffcc = DAT_00caffcc + 1;
      uVar4 = thunk_CGxDevice_CreateBuf(DAT_00caf770,uVar3 * DAT_00caf770 * 2);
      *puVar1 = uVar4;
      uVar7 = uVar7 + 2;
      DAT_00cb003c = DAT_00cb003c + 2;
    } while (uVar7 < 0x80);
    _DAT_00caffc4 = 0x80;
    DAT_00cb0034 = 0;
  }
  return;
}

