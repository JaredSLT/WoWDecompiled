
uint __fastcall CRndSeed_MixStringLen(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = SStr_Len(param_1);
  uVar2 = (uint)*param_1;
  uVar3 = 1;
  if (1 < uVar1) {
    do {
      uVar2 = (uint)param_1[uVar3] + (uVar2 * 0x7a2d ^ uVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return uVar2;
}

