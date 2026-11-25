
undefined4 FT_Renderer_WalkOrErr6IfNull(int param_1)

{
  undefined4 uVar1;
  int local_24 [2];
  uint local_1c;
  
  if (param_1 == 0) {
    return 6;
  }
  local_24[0] = param_1;
  local_1c = (uint)(*(char *)(param_1 + 0x12) == '\x02');
  uVar1 = FT_Renderer_WalkFormatOrPromote(local_24);
  return uVar1;
}

