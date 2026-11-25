
undefined4 __fastcall M2Model_MatchTexBatch(int param_1,int param_2,int param_3,int param_4)

{
  if ((((*(short *)(param_1 + 8) == *(short *)(param_3 + 8)) &&
       (*(short *)(param_1 + 10) == *(short *)(param_3 + 10))) &&
      (*(short *)(param_1 + 0x10) == *(short *)(param_3 + 0x10))) &&
     (((*(short *)(param_1 + 0x14) == *(short *)(param_3 + 0x14) &&
       (*(short *)(param_1 + 0x16) == *(short *)(param_3 + 0x16))) &&
      (*(short *)(param_2 + 0xe) == *(short *)(param_4 + 0xe))))) {
    return 1;
  }
  return 0;
}

