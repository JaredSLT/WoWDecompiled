
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall SSync_InitCritSecAndLinkSlot(int param_1)

{
  undefined4 *puVar1;
  LONG LVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  Import_InitializeCriticalSection_8();
  puVar1 = (undefined4 *)(param_1 + 0x18);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  bVar6 = false;
  if (DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_00cf8d00,1);
    } while (LVar2 != 0);
    bVar6 = DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0;
    if (bVar6) {
      DAT_00cf8d04 = (LPCRITICAL_SECTION)&DAT_00cf8d08;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf8d08);
    }
    _DAT_00cf8d00 = 0;
  }
  EnterCriticalSection(DAT_00cf8d04);
  if (bVar6) {
    puVar5 = &DAT_00cf8d20;
    for (iVar4 = 0x500; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar4 = 1;
    uVar3 = 0x14;
    do {
      iVar4 = iVar4 + 1;
      *(int *)(&DAT_00cf8d28 + uVar3) = iVar4;
      uVar3 = uVar3 + 0x14;
    } while (uVar3 < 0x13ec);
    DAT_00cfa120 = 1;
  }
  if (DAT_00cfa124 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00cfa124 + 4) = puVar1;
  }
  *(undefined4 **)(param_1 + 0x20) = DAT_00cfa124;
  DAT_00cfa124 = puVar1;
  LeaveCriticalSection(DAT_00cf8d04);
  return param_1;
}

