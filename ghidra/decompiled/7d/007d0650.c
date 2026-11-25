
undefined4 __fastcall Return1_IfFlag8AndCount158(int param_1)

{
  if (((param_1 != 0) && ((*(byte *)(param_1 + 8) & 8) != 0)) && (*(short *)(param_1 + 0x158) != 0))
  {
    return 1;
  }
  return 0;
}

