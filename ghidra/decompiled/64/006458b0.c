
int __thiscall AlignDown_Table20c(int param_1,uint *param_2,byte param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20c + (*param_2 >> 1 & 0x7f) * 4);
  return (~((2 << (param_3 & 0x1f)) - 1U) & (int)param_2 - iVar1) + iVar1;
}

