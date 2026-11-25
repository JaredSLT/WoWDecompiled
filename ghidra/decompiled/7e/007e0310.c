
uint __fastcall CFF_ReadOffSizeBytes(byte *param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar2 = (uint)param_2;
    do {
      uVar1 = uVar1 << 8 | (uint)*param_1;
      param_1 = param_1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return uVar1;
}

