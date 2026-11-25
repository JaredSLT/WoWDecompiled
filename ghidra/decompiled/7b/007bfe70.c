
uint __thiscall BufSpan_CopyMinField08(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8)) {
    uVar1 = *(uint *)(param_1 + 8);
  }
  Crt_Memmove_Alt(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4),uVar1);
  return uVar1;
}

