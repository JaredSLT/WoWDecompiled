
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall SEvt_LinkNodeUnderCs_cf78c4(int param_1)

{
  undefined4 *puVar1;
  LONG LVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  SEvt_InitPoolsAndZeroField8();
  puVar1 = (undefined4 *)(param_1 + 0xc);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  bVar6 = false;
  if (DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_00cf78c0,1);
    } while (LVar2 != 0);
    bVar6 = DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0;
    if (bVar6) {
      DAT_00cf78c4 = (LPCRITICAL_SECTION)&DAT_00cf78c8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf78c8);
    }
    _DAT_00cf78c0 = 0;
  }
  EnterCriticalSection(DAT_00cf78c4);
  if (bVar6) {
    puVar5 = &DAT_00cf78e0;
    for (iVar4 = 0x500; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar4 = 1;
    uVar3 = 0x14;
    do {
      iVar4 = iVar4 + 1;
      *(int *)(&DAT_00cf78e8 + uVar3) = iVar4;
      uVar3 = uVar3 + 0x14;
    } while (uVar3 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  if (DAT_00cf8ce4 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00cf8ce4 + 4) = puVar1;
  }
  *(undefined4 **)(param_1 + 0x14) = DAT_00cf8ce4;
  DAT_00cf8ce4 = puVar1;
  LeaveCriticalSection(DAT_00cf78c4);
  return param_1;
}

