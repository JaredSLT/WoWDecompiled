
void __fastcall GammaRamp256_StoreTripleUshort(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined2 *)(param_1 + 0x400);
  do {
    thunk_Crt_pow_Core();
    uVar1 = TheTruncateItCalls();
    puVar2[-0x200] = uVar1;
    puVar2[-0x100] = uVar1;
    *puVar2 = uVar1;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 0x100);
  return;
}

