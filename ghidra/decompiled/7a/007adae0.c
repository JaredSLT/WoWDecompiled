
void __thiscall InvokeCb_ClearFlag2_OneSlot(int *param_1,undefined4 param_2)

{
  int local_8;
  
  if ((code *)param_1[4] != (code *)0x0) {
    local_8 = param_1[7];
    (*(code *)param_1[4])(param_2);
    (**(code **)(*param_1 + 0xc))(&local_8);
  }
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xfb;
  return;
}

