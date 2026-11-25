
undefined4 __fastcall luaG_ciProto(int *param_1)

{
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return *(undefined4 *)(*(int *)(*param_1 + -8) + 0xc);
  }
  return 0;
}

