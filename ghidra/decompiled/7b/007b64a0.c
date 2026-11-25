
undefined4 __thiscall Pair8_EraseSpanAt1c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 <= param_2) {
    return 0;
  }
  if (uVar1 < param_2 + param_3) {
    param_3 = uVar1 - param_2;
  }
  iVar2 = (uVar1 - param_2) - param_3;
  if (iVar2 != 0) {
    Crt_Memmove_Alt(*(int *)(param_1 + 0xc) + param_2 * 8,
                 *(int *)(param_1 + 0xc) + (param_2 + param_3) * 8,iVar2 * 8);
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - param_3;
  return 1;
}

