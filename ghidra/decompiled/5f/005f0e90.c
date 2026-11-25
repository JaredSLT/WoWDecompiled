
void TRADESKILLLINE_FreeNode(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s__H_0082f25c,0xfffffffe,0);
  }
  TRADESKILLLINE_UnlinkNode();
  TRADESKILLLINE_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUTRADESKILLLINE___00860728,0xfffffffe,0);
  return;
}

