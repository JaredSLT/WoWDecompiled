
undefined4 __fastcall Obj110_Return1IfA0And213Clear(int param_1)

{
  if (((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 1 & 1) == 0) &&
     ((*(byte *)(*(int *)(param_1 + 0x110) + 0x213) & 2) == 0)) {
    return 1;
  }
  return 0;
}

