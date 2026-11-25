
void __thiscall Flag30_CallSlot8TwiceThenClear(int *param_1,int param_2,int param_3)

{
  if ((*(int *)(param_2 + 0x30) != 0) || (param_3 != 0)) {
    (**(code **)(*param_1 + 8))(param_2,param_2 + 0x38,param_3);
    (**(code **)(*param_1 + 8))(param_2,param_2 + 0x44,param_3);
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return;
}

