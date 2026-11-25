
int __thiscall Stride24_RecordAtIndex(int *param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < param_1[1])) {
    return *param_1 + param_2 * 0x24;
  }
  return 0;
}

