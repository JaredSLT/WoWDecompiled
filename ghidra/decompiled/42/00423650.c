
void __fastcall EvtTimerPtr_Free(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUEvtTimer___00832e0c,0xfffffffe,0);
  }
  return;
}

