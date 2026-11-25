
void __thiscall FmodSound_LockDecIfBit21Set(int param_1,int param_2)

{
  if (((*(uint *)(param_1 + 0x38) & 0x200000) != 0) &&
     (*(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xffdfffff,
     (&DAT_00cf553c)[param_2] != 0)) {
    SSync_LockedDec();
  }
  return;
}

