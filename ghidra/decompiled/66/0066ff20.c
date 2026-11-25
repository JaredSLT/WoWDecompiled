
/* re-view.md: introduced as the function */

void WorldFrame_PushFogToEGx(void)

{
  int iVar1;
  
  iVar1 = WorldFrame_FillDayNight_Ptr();
  EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(iVar1 + 0x74));
  EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(iVar1 + 0x78));
  EGxRenderState_RecordIntOrErr57(*(undefined4 *)(iVar1 + 0x70));
  return;
}

