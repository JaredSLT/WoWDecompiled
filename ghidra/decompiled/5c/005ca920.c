
undefined4 * __fastcall A8ccA8bc_ConstructBothBuckets(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = param_1 + 3;
  *puVar1 = 0;
  param_1[4] = 0;
  *puVar1 = puVar1;
  param_1[2] = 8;
  param_1[4] = (uint)puVar1 | 1;
  A8ccBucket_InitSentinelZero();
  param_1[6] = 0xdddddddd;
  A8ccSide_InitLocalSentinel();
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[5] = &PTR_FUN_0080a8cc;
  param_1[9] = 0;
  A8ccBucket_RetargetBase(0xc);
  param_1[0xe] = 0xffffffff;
  A8bcBucket_InitSentinelZero();
  param_1[0x10] = 0xdddddddd;
  A8bcSide_InitLocalSentinel();
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0xf] = &PTR_FUN_0080a8bc;
  param_1[0x13] = 0;
  A8bcBucket_RetargetBase(0xc);
  param_1[0x18] = 0xffffffff;
  puVar1 = param_1 + 0x1a;
  *puVar1 = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = 0;
  A8ccSide_InitLocalSentinel();
  *puVar1 = puVar1;
  param_1[0x19] = 0x20;
  param_1[0x1b] = (uint)puVar1 | 1;
  puVar2 = param_1 + 99;
  param_1[0x5e] = 0;
  param_1[0x62] = 0;
  puVar1 = param_1 + 0x68;
  iVar3 = 8;
  do {
    *puVar2 = 0;
    puVar1[-4] = 0;
    *(undefined1 *)(puVar1 + -3) = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar2 = puVar2 + 6;
    puVar1 = puVar1 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}

