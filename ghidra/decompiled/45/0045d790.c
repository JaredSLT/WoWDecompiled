
void __fastcall SoundDef_FreePtrBuffer(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUSOUNDDEFINITION___0083620c,0xfffffffe,0);
  }
  return;
}

