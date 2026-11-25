
undefined4 * __thiscall Grunt_Sha1Rand12CopyZeroTail(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  Crt_CacheTzThenLoctimeNow(local_10);
  local_c = param_2;
  Crt_srand(param_2);
  local_8 = _rand();
  Grunt_Sha1StoreInitWords();
  Sha1_UpdateBytes(0xc);
  Sha1_WriteDigest20();
  puVar2 = param_1;
  puVar3 = param_1 + 5;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return param_1;
}

