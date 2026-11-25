
void ProfileInternal_KEYVALUE_Free(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s__PAD_0082ed50,0xfffffffe,0);
  }
  ProfileKEYVALUE_UnlinkNode();
  ProfileKEYVALUE_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUKEYVALUE_ProfileInternal___00835194,0xfffffffe,0);
  return;
}

