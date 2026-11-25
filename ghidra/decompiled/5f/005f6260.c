
uint __fastcall GameObject_Transport_NextKey(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x28) + 1;
  return uVar1 & (uVar1 == *(uint *)(param_1 + 0x24)) - 1;
}

