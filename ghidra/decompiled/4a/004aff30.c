
void __fastcall StationeryInfo_FreeArray(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUStationeryInfo___008461bc,0xfffffffe,0);
  }
  return;
}

