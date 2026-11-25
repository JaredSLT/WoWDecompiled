
undefined4 __fastcall StoreFourShorts_FromCb2c_AtC4(int param_1,int param_2)

{
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  (**(code **)(param_2 + 0x2c))(&local_c);
  *(int *)(param_1 + 0xc4) = (int)local_c;
  *(int *)(param_1 + 200) = (int)local_a;
  *(int *)(param_1 + 0xcc) = (int)local_8;
  *(int *)(param_1 + 0xd0) = (int)local_6;
  return 0;
}

