
void __fastcall CDetailDoodad_Draw4_SetGxState(int *param_1)

{
  int iVar1;
  
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordIntOrErr57(0xffffffff);
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  iVar1 = 4;
  do {
    if (*param_1 != 0) {
      CGxBuf_PopIfField0cNot2_LoadDeclRow10();
    }
    param_1 = param_1 + 9;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  return;
}

