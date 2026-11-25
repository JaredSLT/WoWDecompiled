
void __thiscall Unit_FlushStoreC80Triple(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Player_C_FlushXpMessage();
  *(undefined4 *)(param_1 + 0xc80) = param_2;
  *(undefined4 *)(param_1 + 0xc84) = param_3;
  *(undefined4 *)(param_1 + 0xc88) = param_4;
  *(uint *)(param_1 + 0xc58) = *(uint *)(param_1 + 0xc58) | 8;
  Player_C_FlushXpMessage();
  return;
}

