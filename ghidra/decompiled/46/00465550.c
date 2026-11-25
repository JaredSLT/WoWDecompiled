
uint __fastcall ObjectMgr_TestUpdateMaskBit(int param_1,uint param_2)

{
  return 1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + (param_2 >> 5) * 4);
}

