
uint __thiscall BufSpan_CopyMinField10(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  if (*(uint *)(param_1 + 0x10) < *(uint *)(param_2 + 0x10)) {
    uVar1 = *(uint *)(param_1 + 0x10);
  }
  Crt_Memmove_Alt(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xc),uVar1);
  return uVar1;
}

