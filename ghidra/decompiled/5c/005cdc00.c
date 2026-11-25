
void __thiscall LinkWalk_MarkBitHit(int param_1,byte param_2)

{
  if ((*(uint *)(param_1 + 0x60) & 1 << (param_2 & 0x1f)) != 0) {
    *(undefined4 *)(param_1 + 100) = 1;
  }
  return;
}

