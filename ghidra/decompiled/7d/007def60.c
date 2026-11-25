
uint __fastcall ReadBeUint_Advance(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar1 = 0;
  pbVar3 = (byte *)*param_1;
  if (param_2 != 0) {
    uVar2 = (uint)param_2;
    do {
      uVar1 = uVar1 << 8 | (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  *param_1 = pbVar3;
  return uVar1;
}

