
void EGx_DispatchByNibble_Flag48(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = ReturnFirstNibbleNotF_Field100_11c();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  iVar2 = WorldFrame_FillDayNight_Ptr();
  if (DAT_00ca7f00 != 0) {
    EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(iVar2 + 0x84));
    EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(iVar2 + 0x88));
    EGxRenderState_RecordIntOrErr57(*(undefined4 *)(iVar2 + 0x80));
  }
  uVar3 = 0;
  LiquidTex_Load30BlpReturnFrame(0);
  iVar2 = Texture_WaitField140OrError57(uVar3);
  if (iVar2 != 0) {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    switch(uVar1) {
    case 0:
    case 4:
    case 8:
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      if ((*(byte *)(param_1 + 0x10) & 0x48) == 0) {
        GridMesh_PaletteCa7f10_DrawIndexed(param_1,4);
        thunk_CGxDevice_PopStateIdStack18();
        return;
      }
      GridMesh_DayNightByte_DrawIfIndices(param_1,4);
      break;
    case 2:
    case 3:
    case 6:
    case 7:
      GridMesh_ShortUv_PushMatrixIfMask4(param_1,uVar1);
      thunk_CGxDevice_PopStateIdStack18();
      return;
    }
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

