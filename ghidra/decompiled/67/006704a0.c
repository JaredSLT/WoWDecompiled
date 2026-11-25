
uint __fastcall Area_GetFlag90Bit0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(uint *)(param_1 + 0x90) & 1;
}

