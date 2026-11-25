
void __fastcall REVERBINFO_FreeBuffer(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUREVERBINFO___008361f0,0xfffffffe,0);
  }
  return;
}

