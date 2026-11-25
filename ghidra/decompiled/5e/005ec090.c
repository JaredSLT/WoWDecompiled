
undefined4 __thiscall Player_C_LootReleaseResponse(int param_1,undefined4 param_2)

{
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_c);
  TheByteReader((int)&param_2 + 3);
  if (((param_2._3_1_ != '\0') && (local_c == *(int *)(param_1 + 0x1d28))) &&
     (local_8 == *(int *)(param_1 + 0x1d2c))) {
    *(undefined4 *)(param_1 + 0x1d28) = 0;
    *(undefined4 *)(param_1 + 0x1d2c) = 0;
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    Player_C_ReleaseLoot(0);
  }
  return 1;
}

