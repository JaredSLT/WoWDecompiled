
int __fastcall Spell_C_AcceptSpellGoTargets(int param_1,uint param_2)

{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar2 = (uint3)(uVar1 >> 8);
  if (((uVar1 & 0x40000000) == 0) &&
     ((((*(uint *)(param_1 + 0x1c) & 0x400) != 0 || ((uVar1 & 0x10000000) != 0)) ||
      (((param_2 & 1) != 0 && ((param_2 & 0x1000) == 0)))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

