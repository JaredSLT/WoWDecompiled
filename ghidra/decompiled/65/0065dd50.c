
void RGN_FreeNodeParts(int param_1)

{
  RGN_FreeFoundParamPtr();
  RGN_FreeRectFPtr();
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s___AU_SOURCE___00866ad8,0xfffffffe,0);
  }
  RGN_UnlinkAndClearLinks();
  RGN_UnlinkAndClearLinks();
  SMem3_FreeLockedAlways1(param_1,s___AURGN___00866ac4,0xfffffffe,0);
  return;
}

