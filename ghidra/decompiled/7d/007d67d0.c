
void __fastcall FT_InitSpan_IfCountAboveFFF_StoreShr7(int param_1,int param_2,uint param_3)

{
  if (((param_1 != 0) && (param_2 != 0)) && (0xfff < (int)param_3)) {
    Init_count_shr4_flag9_one(param_3);
  }
  *(uint *)(param_1 + 0x4c0) = param_3 >> 7;
  return;
}

