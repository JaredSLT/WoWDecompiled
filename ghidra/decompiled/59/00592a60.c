
void __thiscall CGxDevice_MergeMaskInvalidateDecl(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x27dc) = *(uint *)(param_1 + 0x27dc) | *(uint *)(param_1 + 0x27d8) ^ param_2;
  *(uint *)(param_1 + 0x27d8) = param_2;
  *(undefined4 *)(param_1 + 0x27e0) = 0xd;
  return;
}

