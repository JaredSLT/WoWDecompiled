
void __fastcall CGxFont_FlushPageQuads(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_24;
  int local_1c;
  int local_14;
  int local_10;
  uint local_8;
  
  if (DAT_00c2b9d4 != 0) {
    uVar3 = *(uint *)(param_1 + 0x24);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
        uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + uVar3 + 4)) {
      CGxFont_RelayoutZeroC0HasLines();
    }
    uVar3 = 0;
    do {
      GxObj_ExpandRect256IfFlag8();
      uVar3 = uVar3 + 0x18;
    } while (uVar3 < 0xc0);
    thunk_GxPoolSlot_ResizeStoreDims(0x800);
    iVar1 = CGxDevice_CallVfuncA8();
    iVar4 = 0x800;
    local_10 = 0;
    local_1c = 0;
    local_24 = 0xa0;
    do {
      if (*(int *)(local_1c + 0x18c + *(int *)(param_1 + 0x18)) != 0) {
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        local_8 = *(uint *)(param_1 + 0x24);
        if (((local_8 & 1) != 0) || (local_8 == 0)) {
          local_8 = 0;
        }
        for (; ((local_8 & 1) == 0 && (local_8 != 0));
            local_8 = *(uint *)(*(int *)(param_1 + 0x1c) + local_8 + 4)) {
          if (*(int *)(local_24 + local_8) != 0) {
            iVar2 = SlotStride_ReadMaybeDoubled(local_10);
            local_14 = 0;
            while (iVar2 != 0) {
              iVar5 = iVar4;
              if (iVar2 <= iVar4) {
                iVar5 = iVar2;
              }
              CGxFont_DrawSlotA0IfPresent(iVar1,local_10,local_14,iVar5);
              iVar1 = iVar1 + iVar5 * 0x18;
              iVar4 = iVar4 - iVar5;
              iVar2 = iVar2 - iVar5;
              local_14 = local_14 + iVar5;
              if (iVar4 == 0) {
                iVar1 = CGxDevice_SetupStringQuadDraw();
                iVar4 = 0x800;
              }
            }
          }
        }
        if (iVar4 != 0x800) {
          iVar1 = CGxDevice_SetupStringQuadDraw();
          iVar4 = 0x800;
        }
      }
      local_24 = local_24 + 4;
      local_10 = local_10 + 1;
      local_1c = local_1c + 0x18;
    } while (local_24 < 0xc0);
    CGxDevice_VtableAcThenSetByte1c();
  }
  return;
}

