
uint __fastcall HalveUntilLe7_OrShift3(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; 7 < param_1; param_1 = param_1 + 1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1 << 3 | param_1;
}

