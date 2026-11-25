
void Crt_FreeLcTimeStrings(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    Crt_FreeSbhOrHeap(param_1[1]);
    Crt_FreeSbhOrHeap(param_1[2]);
    Crt_FreeSbhOrHeap(param_1[3]);
    Crt_FreeSbhOrHeap(param_1[4]);
    Crt_FreeSbhOrHeap(param_1[5]);
    Crt_FreeSbhOrHeap(param_1[6]);
    Crt_FreeSbhOrHeap(*param_1);
    Crt_FreeSbhOrHeap(param_1[8]);
    Crt_FreeSbhOrHeap(param_1[9]);
    Crt_FreeSbhOrHeap(param_1[10]);
    Crt_FreeSbhOrHeap(param_1[0xb]);
    Crt_FreeSbhOrHeap(param_1[0xc]);
    Crt_FreeSbhOrHeap(param_1[0xd]);
    Crt_FreeSbhOrHeap(param_1[7]);
    Crt_FreeSbhOrHeap(param_1[0xe]);
    Crt_FreeSbhOrHeap(param_1[0xf]);
    Crt_FreeSbhOrHeap(param_1[0x10]);
    Crt_FreeSbhOrHeap(param_1[0x11]);
    Crt_FreeSbhOrHeap(param_1[0x12]);
    Crt_FreeSbhOrHeap(param_1[0x13]);
    Crt_FreeSbhOrHeap(param_1[0x14]);
    Crt_FreeSbhOrHeap(param_1[0x15]);
    Crt_FreeSbhOrHeap(param_1[0x16]);
    Crt_FreeSbhOrHeap(param_1[0x17]);
    Crt_FreeSbhOrHeap(param_1[0x18]);
    Crt_FreeSbhOrHeap(param_1[0x19]);
    Crt_FreeSbhOrHeap(param_1[0x1a]);
    Crt_FreeSbhOrHeap(param_1[0x1b]);
    Crt_FreeSbhOrHeap(param_1[0x1c]);
    Crt_FreeSbhOrHeap(param_1[0x1d]);
    Crt_FreeSbhOrHeap(param_1[0x1e]);
    Crt_FreeSbhOrHeap(param_1[0x1f]);
    Crt_FreeSbhOrHeap(param_1[0x20]);
    Crt_FreeSbhOrHeap(param_1[0x21]);
    Crt_FreeSbhOrHeap(param_1[0x22]);
    Crt_FreeSbhOrHeap(param_1[0x23]);
    Crt_FreeSbhOrHeap(param_1[0x24]);
    Crt_FreeSbhOrHeap(param_1[0x25]);
    Crt_FreeSbhOrHeap(param_1[0x26]);
    Crt_FreeSbhOrHeap(param_1[0x27]);
    Crt_FreeSbhOrHeap(param_1[0x28]);
    Crt_FreeSbhOrHeap(param_1[0x29]);
    Crt_FreeSbhOrHeap(param_1[0x2a]);
  }
  return;
}

