
void __thiscall Movement_ClearRoot1000MaybeFall(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffefff;
  if (param_2 != 0) {
    MoveBasis_Reset40IfMaskClear();
  }
  return;
}

