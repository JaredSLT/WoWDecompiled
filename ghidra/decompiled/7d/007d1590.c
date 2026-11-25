
void __fastcall Store_four_shorts_from_vfunc2c_at_1c4(int param_1,int param_2)

{
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  (**(code **)(param_2 + 0x2c))(&local_c);
  *(int *)(param_1 + 0x1c4) = (int)local_c;
  *(int *)(param_1 + 0x1c8) = (int)local_a;
  *(int *)(param_1 + 0x1cc) = (int)local_8;
  *(int *)(param_1 + 0x1d0) = (int)local_6;
  return;
}

