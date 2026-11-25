
int Sub_packed_pair_shl16(int *param_1,int *param_2)

{
  return (*param_1 << 0x10 | param_1[1]) - (*param_2 << 0x10 | param_2[1]);
}

