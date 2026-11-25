
undefined4 * __fastcall Ctor_HorizonPools_F4_D4_16c_160_FC(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = param_1 + 1;
  *puVar2 = puVar2;
  *param_1 = 0xf4;
  param_1[2] = (uint)puVar2 | 1;
  puVar2 = param_1 + 4;
  *puVar2 = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  InitSelfPtrAt4_Or1_CallerSetsD4();
  *puVar2 = puVar2;
  param_1[3] = 0xd4;
  param_1[5] = (uint)puVar2 | 1;
  puVar2 = param_1 + 7;
  *puVar2 = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  SentinelLink_SelfOr1_ForB8Pools();
  *puVar2 = puVar2;
  param_1[6] = 0x16c;
  param_1[8] = (uint)puVar2 | 1;
  puVar2 = param_1 + 10;
  *puVar2 = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  SentinelLink_SelfOr1_For80Pools();
  *puVar2 = puVar2;
  param_1[0xb] = (uint)puVar2 | 1;
  param_1[9] = 0x160;
  puVar2 = param_1 + 0xc;
  iVar1 = 4;
  do {
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    InitSelfPtrAt4_Or1_CallerSets20();
    *puVar2 = 0x20;
    InitSelfPtrAt4_Or1_CallerSets20();
    puVar2 = puVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  InitSelfPtrAt4_Or1_CallerSetsFC();
  param_1[0x18] = 0xfc;
  InitSelfPtrAt4_Or1_CallerSetsFC();
  return param_1;
}

