
void __fastcall PaintTriAlphaFFUnlessFlagBit0_124(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = *(ushort **)(param_1 + 200);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x124) != 0) {
    do {
      if ((*(byte *)(*(int *)(param_1 + 0xc4) + uVar2 * 2) & 1) == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xf4) + 3 + (uint)*puVar1 * 4) = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0xf4) + 3 + (uint)puVar1[1] * 4) = 0xff;
        *(undefined1 *)(*(int *)(param_1 + 0xf4) + 3 + (uint)puVar1[2] * 4) = 0xff;
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 3;
    } while (uVar2 < *(uint *)(param_1 + 0x124));
  }
  return;
}

