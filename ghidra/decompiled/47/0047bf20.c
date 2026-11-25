
void __thiscall StorePair_E8_EC_FromThis(undefined4 *param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xe8) = *param_1;
  *(undefined4 *)(param_2 + 0xec) = param_1[1];
  return;
}

