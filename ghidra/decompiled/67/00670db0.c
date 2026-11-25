
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
WEntity_InitSentinelTimesAndFlag8000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,uint param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = WEntity_AllocZeroFieldsLinkByArg();
  *(undefined4 *)(iVar3 + 0xc0) = param_4;
  *(undefined4 *)(iVar3 + 0xc4) = param_5;
  *(undefined4 *)(iVar3 + 200) = param_6;
  *(undefined4 *)(iVar3 + 0x24) = 0x4b189680;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x8000;
  *(undefined4 *)(iVar3 + 0x28) = 0x4b189680;
  *(undefined4 *)(iVar3 + 0x88) = param_1;
  *(undefined4 *)(iVar3 + 0x2c) = 0x4b189680;
  *(undefined4 *)(iVar3 + 0xb4) = 0;
  *(undefined4 *)(iVar3 + 0xa8) = 0x4b189680;
  *(undefined4 *)(iVar3 + 0xd8) = 0;
  *(undefined2 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0xac) = 0x4b189680;
  *(undefined4 *)(iVar3 + 0xb0) = 0x4b189680;
  *(undefined4 *)(iVar3 + 0xa4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xf8) = 0x3f800000;
  uVar4 = (param_7 & 1) << 2 ^ *(uint *)(iVar3 + 0x90) & 0xfffffbfb | (~param_7 & 2) << 9;
  uVar4 = ((param_7 >> 3) << 0xd ^ uVar4) & 0x2000 ^ uVar4;
  *(uint *)(iVar3 + 0x90) = (param_7 << 7 ^ uVar4) & 0x200 ^ uVar4;
  uVar4 = TheTruncateItCalls();
  bVar1 = TheTruncateItCalls();
  bVar2 = TheTruncateItCalls();
  uVar4 = ((uVar4 & 0xff | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)bVar2;
  *(uint *)(iVar3 + 0xf4) = uVar4;
  *(uint *)(iVar3 + 0x9c) = uVar4;
  if (*(int *)(iVar3 + 0x88) != 0) {
    WEntity_StorePair3bc(Light_AccumDayNightOrObject,iVar3);
    CModelRecord_IncRef();
  }
  *(undefined4 *)(iVar3 + 0xb4) = param_2;
  *(undefined4 *)(iVar3 + 0xb8) = param_3;
  return iVar3;
}

