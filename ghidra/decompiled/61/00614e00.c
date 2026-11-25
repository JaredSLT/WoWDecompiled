
void UnitVis_RecordStatesIfC4dac4(void)

{
  if ((DAT_00c4dac4 != 0) && (DAT_00c4dafc != 0)) {
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    return;
  }
  return;
}

