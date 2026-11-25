
void __fastcall PAD_FreePtrBuffer(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAD_0082ed50,0xfffffffe,0);
  }
  return;
}

