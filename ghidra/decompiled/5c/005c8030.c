
int __fastcall FontAtlasRow_OuterSpanRemainder(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(**(int **)(param_1 + 0x18) + 4);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    return (*(int *)(param_1 + 0x30) - *(int *)(uVar1 + 0x34)) + -1;
  }
  return *(int *)(param_1 + 0x30);
}

