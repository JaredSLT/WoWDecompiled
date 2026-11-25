
undefined4 * __fastcall CMap_CtorZeroCellTable100(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  SentinelListCap14_Ctor();
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x3a] = 0x60;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9b] = 0xc;
  puVar3 = param_1 + 0x9c;
  *puVar3 = puVar3;
  param_1[0x9d] = (uint)puVar3 | 1;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *param_1 = &PTR_FUN_00810fdc;
  puVar3 = param_1 + 0x9e;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  puVar3 = param_1 + 0x3b;
  for (uVar2 = param_1[0x3a] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  LODArrays_InitFiveBandsFromTable();
  return param_1;
}

