
undefined4 __fastcall thunk_MoveBasis_Copy10OrientByFlags_2(int param_1)

{
  if ((*(uint *)(param_1 + 0x40) & 0xc0) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff3f;
  MoveBasis_Copy10OrientByFlags(0);
  return 1;
}

