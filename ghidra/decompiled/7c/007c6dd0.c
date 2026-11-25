
undefined4 __fastcall thunk_MoveBasis_Copy10OrientByFlags(int param_1)

{
  if ((*(uint *)(param_1 + 0x40) & 0x30) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffffcf;
  MoveBasis_Copy10OrientByFlags(0);
  return 1;
}

