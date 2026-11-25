
void __fastcall lgc_SweepUdataCheckSizesCallGCTM(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    Lua_GC_TraverseSweepSeparateUdata();
    lgc_sweepall_Mask100();
    lgc_checkSizes();
    luaC_callGCTM_Alt();
    return;
  }
  return;
}

