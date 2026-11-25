
int __fastcall FontAtlasRow_SpanRemainder(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    return (*(int *)(uVar1 + 0x30) - *(int *)(param_1 + 0x34)) + -1;
  }
  return 0xff - *(int *)(param_1 + 0x34);
}

