
void __fastcall FmodSound_LockIncIfBit21Clear(int param_1)

{
  if ((*(uint *)(param_1 + 0x38) & 0x200000) == 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x200000;
    SSync_LockedInc();
  }
  return;
}

