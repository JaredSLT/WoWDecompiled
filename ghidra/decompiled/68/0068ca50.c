
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CChunkLiquid_AllocVtxIdx(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint local_8;
  
  if (DAT_00c89d90 != 0) {
    CGxBuf_Walk118PushIf400();
    CChunkLiquid_FreeNodesReleaseBufsSetFlag();
    iVar6 = (DAT_00c7b2bc * DAT_00c7b2b8 * 4) / 2;
    DAT_00c81178 = thunk_CGxDevice_CreatePool(iVar6 * 0xca8,3,s_CChunkLiquid_vtx_0086a278);
    DAT_00c89d74 = thunk_CGxDevice_CreatePool(iVar6 * 0x180,3,s_CChunkLiquid_idx_0086a264);
    uVar2 = iVar6 * 2;
    if (DAT_00c81b80 < DAT_00c81b84 + uVar2) {
      CGxBufPtr_SetCapacity(DAT_00c81b84 + uVar2);
    }
    local_8 = 0;
    if (uVar2 != 0) {
      do {
        uVar7 = DAT_00c81b84 + 1;
        if (DAT_00c81b80 < uVar7) {
          uVar4 = DAT_00c81b8c;
          if (DAT_00c81b8c == 0) {
            if (uVar7 < 0x40) {
              uVar4 = uVar7;
              for (uVar3 = DAT_00c81b84 & uVar7; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
                uVar4 = uVar3;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
            }
            else {
              DAT_00c81b8c = 0x40;
              uVar4 = 0x40;
            }
          }
          uVar5 = CMapChunk_AlignVtxCount(uVar7,uVar4);
          CGxBufPtr_SetCapacity(uVar5);
        }
        puVar1 = (undefined4 *)(DAT_00c81b88 + DAT_00c81b84 * 4);
        DAT_00c81b84 = DAT_00c81b84 + 1;
        uVar5 = thunk_CGxDevice_CreateBuf(0x51,(local_8 >> 1) * 0xca8);
        *puVar1 = uVar5;
        uVar7 = DAT_00c81b84 + 1;
        if (DAT_00c81b80 < uVar7) {
          uVar4 = DAT_00c81b8c;
          if (DAT_00c81b8c == 0) {
            if (uVar7 < 0x40) {
              uVar4 = uVar7;
              for (uVar3 = DAT_00c81b84 & uVar7; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
                uVar4 = uVar3;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
            }
            else {
              DAT_00c81b8c = 0x40;
              uVar4 = 0x40;
            }
          }
          if (uVar7 % uVar4 != 0) {
            uVar7 = (uVar4 - uVar7 % uVar4) + uVar7;
          }
          CGxBufPtr_SetCapacity(uVar7);
        }
        puVar1 = (undefined4 *)(DAT_00c81b88 + DAT_00c81b84 * 4);
        DAT_00c81b84 = DAT_00c81b84 + 1;
        uVar5 = thunk_CGxDevice_CreateBuf(0xc0,(local_8 >> 1) * 0x180);
        *puVar1 = uVar5;
        local_8 = local_8 + 2;
      } while (local_8 < uVar2);
    }
    DAT_00c89d90 = 0;
    _DAT_00c89d7c = uVar2;
  }
  return;
}

