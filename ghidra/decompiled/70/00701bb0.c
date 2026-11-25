
void __fastcall SMem3_FreeThisField8_TagI(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__I_00832e00,0xfffffffe,0);
  }
  return;
}

