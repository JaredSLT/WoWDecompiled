
void __fastcall CharComponent_MarkFlags0x18(int param_1)

{
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 10) = 1;
    CharComponent_ReleaseTexRangeFromIndex(4);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x18;
  }
  return;
}

