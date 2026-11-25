
void __fastcall ShipPath_FreeSegmentBuf(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUSegment___ShipPath_V__WowCli_008609d0,0xfffffffe,0);
  }
  return;
}

