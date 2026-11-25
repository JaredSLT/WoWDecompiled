
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleHTML_Mark34cIfEdgesDiffer(int param_1,float *param_2)

{
  CLayoutFrame_WriteScaledEdges(param_2);
  if ((_DAT_0080c5c8 <=
       ABS((param_2[3] - param_2[1]) - (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x44))))
     || (_DAT_0080c5c8 <=
         ABS((param_2[2] - *param_2) - (*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x40)))))
  {
    *(undefined4 *)(param_1 + 0x34c) = 1;
  }
  return;
}

