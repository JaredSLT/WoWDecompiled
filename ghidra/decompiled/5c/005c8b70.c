
void __fastcall CGxFont_DrawQueuedBatches(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if (DAT_00c2b9b0 != '\0') {
    return;
  }
  thunk_CGxDevice_CopyMatrixF50();
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    CGxDevice_ForwardArgAt74();
    cVar1 = CGxFont_StoreScreenOrthoOrFail();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    if (cVar1 == '\0') {
LAB_005c8e11:
      DAT_00c2b9dc = 0;
      thunk_CGxDevice_PopStateIdStack18();
      CGxDevice_ForwardArgAt74();
      CGxDevice_ForwardArgAt70();
      return;
    }
  }
  else {
    DAT_00c2b9dc = 1;
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 1) == 0) goto joined_r0x005c8dc9;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) goto LAB_005c8e11;
      CGxFont_FlushPageQuads();
      if ((*(byte *)(param_1 + 8) & 2) != 0) {
        while (((*(uint *)(uVar2 + 0x24) & 1) == 0 && (*(uint *)(uVar2 + 0x24) != 0))) {
          FontDesc_UnlinkPair();
        }
      }
      uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + uVar2 + 4);
      if ((uVar2 & 1) != 0) break;
joined_r0x005c8dc9:
    } while (uVar2 != 0);
  } while( true );
}

