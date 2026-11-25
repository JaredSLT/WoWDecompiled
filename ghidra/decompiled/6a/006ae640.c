
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMapChunk_AllocVtxIdx(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  if (DAT_00ca82b0 != 0) {
    CGxBuf_Walk14cPushCac39c();
    CMapChunk_FreeNodesReleaseVtxIdx();
    iVar3 = (DAT_00c7b2bc * DAT_00c7b2b8 * 4) / 2;
    _DAT_00ca82bc = iVar3 * 0x91;
    _DAT_00caf140 = iVar3 * 0x300;
    DAT_00cac39c = thunk_CGxDevice_CreatePool(iVar3 * 0xd98,3,s_CMapChunk_vtx_0086b5bc);
    DAT_00ca82b8 = thunk_CGxDevice_CreatePool(iVar3 * 0x600,3,s_CMapChunk_idx_0086b5ac);
    uVar6 = (uint)(iVar3 * 0x600) / ((uint)DAT_0086b578 << 1) +
            (uint)(iVar3 * 0xd98) / ((uint)DAT_0086b558 * 0x18);
    if (DAT_00ca82f4 < DAT_00ca82f8 + uVar6) {
      CGxBufPtr_SetCapacity(DAT_00ca82f8 + uVar6);
    }
    local_8 = 0;
    if (uVar6 != 0) {
      do {
        uVar7 = DAT_00ca82f8 + 1;
        if (DAT_00ca82f4 < uVar7) {
          uVar4 = DAT_00ca8300;
          if (DAT_00ca8300 == 0) {
            if (uVar7 < 0x40) {
              uVar4 = uVar7;
              for (uVar2 = DAT_00ca82f8 & uVar7; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                uVar4 = uVar2;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
            }
            else {
              DAT_00ca8300 = 0x40;
              uVar4 = 0x40;
            }
          }
          uVar5 = CMapChunk_AlignVtxCount(uVar7,uVar4);
          CGxBufPtr_SetCapacity(uVar5);
        }
        puVar1 = (undefined4 *)(DAT_00ca82fc + DAT_00ca82f8 * 4);
        DAT_00ca82f8 = DAT_00ca82f8 + 1;
        uVar5 = thunk_CGxDevice_CreateBuf((uint)DAT_0086b558,(local_8 >> 1) * (uint)DAT_0086b558 * 0x18);
        *puVar1 = uVar5;
        uVar7 = DAT_00ca82f8 + 1;
        if (DAT_00ca82f4 < uVar7) {
          uVar4 = DAT_00ca8300;
          if (DAT_00ca8300 == 0) {
            if (uVar7 < 0x40) {
              uVar4 = uVar7;
              for (uVar2 = DAT_00ca82f8 & uVar7; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                uVar4 = uVar2;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
            }
            else {
              DAT_00ca8300 = 0x40;
              uVar4 = 0x40;
            }
          }
          if (uVar7 % uVar4 != 0) {
            uVar7 = (uVar4 - uVar7 % uVar4) + uVar7;
          }
          CGxBufPtr_SetCapacity(uVar7);
        }
        puVar1 = (undefined4 *)(DAT_00ca82fc + DAT_00ca82f8 * 4);
        DAT_00ca82f8 = DAT_00ca82f8 + 1;
        uVar5 = thunk_CGxDevice_CreateBuf((uint)DAT_0086b578,(local_8 >> 1) * (uint)DAT_0086b578 * 2);
        *puVar1 = uVar5;
        local_8 = local_8 + 2;
        DAT_00caf764 = DAT_00caf764 + 2;
      } while (local_8 < uVar6);
    }
    DAT_00ca82b0 = 0;
    _DAT_00ca82e0 = uVar6;
  }
  return;
}

