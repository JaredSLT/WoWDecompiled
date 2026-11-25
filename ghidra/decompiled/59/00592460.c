
undefined4 Cpu_RdtscRingAverageOr99(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  uVar5 = 0;
  iVar4 = 0;
  lVar7 = Cpu_ReturnRdtsc();
  iVar3 = DAT_00c0ed50;
  DAT_00c0ef5c = (undefined4)((ulonglong)lVar7 >> 0x20);
  DAT_00c0ef58 = (undefined4)lVar7;
  lVar7 = lVar7 - CONCAT44(DAT_00c0ed4c,DAT_00c0ed48);
  (&DAT_00c0ed58)[DAT_00c0ed50 * 2] = (int)lVar7;
  (&DAT_00c0ed5c)[iVar3 * 2] = (int)((ulonglong)lVar7 >> 0x20);
  iVar2 = 0;
  do {
    bVar6 = CARRY4(uVar5,*(uint *)((int)&DAT_00c0ed58 + iVar2));
    uVar5 = uVar5 + *(uint *)((int)&DAT_00c0ed58 + iVar2);
    iVar4 = iVar4 + *(int *)((int)&DAT_00c0ed5c + iVar2) + (uint)bVar6;
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0x200);
  if ((iVar4 < 0) || ((iVar4 < 1 && (uVar5 < 0x401)))) {
    uVar1 = 99;
  }
  else {
    Cpu_CacheRdtscTimesFour();
    uVar1 = TheTruncateItCalls();
    iVar3 = DAT_00c0ed50;
  }
  DAT_00c0ed50 = iVar3 + 1U & 0x3f;
  DAT_00c0ed48 = DAT_00c0ef58;
  DAT_00c0ed4c = DAT_00c0ef5c;
  return uVar1;
}

