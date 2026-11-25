
/* re-draw.md: named as code in this sentence */

void __fastcall EGxRenderState_RecordDwordSlot8OrErr57(int param_1,undefined4 param_2)

{
  if (0x45 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
  EGxRenderState_RecordDwordAndSlot8(param_1,param_2);
  return;
}

