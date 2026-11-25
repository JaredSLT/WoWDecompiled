
void __thiscall M2Cache_SetFieldAndExpireIdle(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  M2Cache_ExpireIdle();
  return;
}

