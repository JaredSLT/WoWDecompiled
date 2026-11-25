
undefined4 __fastcall Return1_IfField10_Flag2000000_AndFields8AndC_Zero(int param_1)

{
  if (((*(uint *)(param_1 + 0x10) & 0x2000000) != 0) &&
     (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0)) {
    return 1;
  }
  return 0;
}

