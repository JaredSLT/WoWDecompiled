
void SHEATHSOUNDHASH_destroy(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x2c),s__I_00832e00,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s__I_00832e00,0xfffffffe,0);
  }
  SHEATHSOUNDHASH_UnlinkTwoPairs();
  SMem3_FreeLockedAlways1(param_1,s___AUSHEATHSOUNDHASH___008363c8,0xfffffffe,0);
  return;
}

