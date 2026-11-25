
uint AaBsp_NodeSlotHash(uint param_1)

{
  return *(byte *)(param_1 + 6) & 0x7f ^ param_1 >> 5 & 0x7f;
}

