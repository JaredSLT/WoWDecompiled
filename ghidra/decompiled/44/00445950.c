
void ProfileInternal_SECTION_Free(int param_1)

{
  ProfileKEYVALUE_ClearCountDrainOrUnlink(0);
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_008025e4;
  ProfileKEYVALUE_ClearCountDrainOrUnlink(1);
  TSExplicitList_ProfileKEYVALUE_DestroyElems();
  ProfileKEYVALUE_UnlinkAll();
  ProfileKEYVALUE_UnlinkNode();
  ProfileInternal_SECTION_UnlinkNode();
  ProfileInternal_SECTION_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUSECTION_ProfileInternal___0083516c,0xfffffffe,0);
  return;
}

