
void __thiscall
CGxFont_DrawSlotA0IfPresent(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (*(int *)(param_1 + 0xa0 + param_3 * 4) != 0) {
    CGxFont_EmitGlyphVertsTransformed(param_2,param_1 + 0x2c,param_1 + 0x34,param_1 + 0x30,param_1 + 0x70,
                 *(byte *)(param_1 + 0x5c) & 1,*(uint *)(param_1 + 0x5c) >> 5 & 0xffffff01,param_4,
                 param_5);
  }
  return;
}

