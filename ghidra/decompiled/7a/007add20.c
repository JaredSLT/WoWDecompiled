
void __thiscall InvokeCb_ClearFlag2_ThreeSlot(int *param_1,undefined4 param_2)

{
  int local_10;
  int local_c;
  int local_8;
  
  if ((code *)param_1[4] != (code *)0x0) {
    local_10 = param_1[7];
    local_c = param_1[8];
    local_8 = param_1[9];
    (*(code *)param_1[4])(param_2);
    (**(code **)(*param_1 + 0xc))(&local_10);
  }
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xfb;
  return;
}

