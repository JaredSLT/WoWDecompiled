
uint __fastcall Scan_DAT_0086ca30_HangulMatch(ushort param_1)

{
  uint in_EAX;
  
  if ((0xabff < param_1) && (param_1 < 0xd7a4)) {
    in_EAX = 0;
    do {
      if (param_1 == *(ushort *)((int)&DAT_0086ca30 + in_EAX)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      in_EAX = in_EAX + 2;
    } while (in_EAX < 0x125c);
  }
  return in_EAX & 0xffffff00;
}

