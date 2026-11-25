
undefined4 SErr_TlsPushTripleSlot(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (DAT_00884f00 == 0) {
    return 0;
  }
  iVar6 = SErr_TlsGetOrCachedError();
  if (iVar6 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(iVar6 + 0x1818);
  if (0x1ff < uVar3) {
    return 0;
  }
  *(uint *)(iVar6 + 0x1818) = uVar3 + 1;
  puVar1 = (undefined4 *)(iVar6 + (uVar3 * 3 + 6) * 4);
  *puVar1 = param_2;
  puVar1[1] = param_1;
  iVar4 = *(int *)(iVar6 + 0x14);
  if (iVar4 != 0) {
    if ((DAT_00834720 == 0) || (*(int *)(iVar6 + 0x10) == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = 1;
    }
    puVar1[2] = iVar6;
    if (iVar6 != 0) {
      uVar5 = *(uint *)(iVar4 + 0x4524);
      *(uint *)(iVar4 + 0x4524) = uVar5 + 1;
      puVar2 = (uint *)((uVar5 & 0xff) * 5 + 0x4020 + iVar4);
      *(byte *)(puVar2 + 1) = (byte)uVar3 & 0x7f;
      *puVar2 = param_1 | 0x80000000;
      if (*(int *)(iVar4 + 0x4524) == *(int *)(iVar4 + 0x4520) + 0x101) {
        *(int *)(iVar4 + 0x4520) = *(int *)(iVar4 + 0x4520) + 1;
      }
    }
  }
  return 1;
}

