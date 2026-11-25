
int __fastcall SpellRec_EffectAppliesAura(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  piVar3 = (int *)(param_1 + 0xf4);
  while( true ) {
    iVar1 = *piVar3;
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if ((((iVar1 == 6) || (iVar1 == 0x23)) || (iVar1 == 0x77)) ||
       ((iVar1 == 0x80 || (iVar1 == 0x81)))) break;
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
    if (2 < uVar4) {
      return (uint)uVar2 << 8;
    }
  }
  return CONCAT31(uVar2,1);
}

