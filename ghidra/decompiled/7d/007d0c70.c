
byte __fastcall RecA0_FindShortAt64OrErr17(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*param_1 + 0x88);
  uVar2 = *(int *)(*param_1 + 0x84) * 0xa0 + uVar1;
  param_1[0xb] = 0;
  if (uVar1 < uVar2) {
    while (*(short *)(uVar1 + 100) != *(short *)((int)param_1 + 0xe)) {
      uVar1 = uVar1 + 0xa0;
      if (uVar2 <= uVar1) {
        return (param_1[0xb] != 0) - 1U & 0x17;
      }
    }
    param_1[0xb] = uVar1;
    param_1[6] = (uint)*(ushort *)(uVar1 + 0x54) << 6;
    param_1[7] = ((uint)*(ushort *)(uVar1 + 100) - (uint)*(ushort *)(uVar1 + 0x54)) * 0x40;
    param_1[8] = (uint)*(ushort *)(uVar1 + 100) << 6;
  }
  return (param_1[0xb] != 0) - 1U & 0x17;
}

