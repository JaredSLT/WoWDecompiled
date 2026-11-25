
void __fastcall WowConnection_UnlinkClearIfState3(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 3) {
    NetObj_Unlink62cThenOneByteWake(param_1);
    BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return;
}

