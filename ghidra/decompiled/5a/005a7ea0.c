
undefined4 __thiscall StoreByteAt0dIfArgLe8(int param_1,uint param_2)

{
  if (8 < param_2) {
    return 0;
  }
  *(char *)(param_1 + 0xd) = (char)param_2;
  return 1;
}

