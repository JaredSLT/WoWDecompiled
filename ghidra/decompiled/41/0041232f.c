
void Crt_FreeLcNumericStrings(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_00883ba0)) {
    Crt_FreeSbhOrHeap(*(undefined **)(param_1 + 0xc));
    Crt_FreeSbhOrHeap(*(undefined4 *)(param_1 + 0x10));
    Crt_FreeSbhOrHeap(*(undefined4 *)(param_1 + 0x14));
    Crt_FreeSbhOrHeap(*(undefined4 *)(param_1 + 0x18));
    Crt_FreeSbhOrHeap(*(undefined4 *)(param_1 + 0x1c));
    Crt_FreeSbhOrHeap(*(undefined4 *)(param_1 + 0x20));
    Crt_FreeSbhOrHeap(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

