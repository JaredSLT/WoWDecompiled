
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CDebugSCritSect_Enter(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  LONG LVar6;
  uint uVar7;
  DWORD DVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  DVar5 = GetCurrentThreadId();
  bVar11 = false;
  if (DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar6 = InterlockedExchange((LONG *)&DAT_00cf8d00,1);
    } while (LVar6 != 0);
    bVar11 = DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0;
    if (bVar11) {
      DAT_00cf8d04 = (LPCRITICAL_SECTION)&DAT_00cf8d08;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf8d08);
    }
    _DAT_00cf8d00 = 0;
  }
  EnterCriticalSection(DAT_00cf8d04);
  if (bVar11) {
    puVar10 = &DAT_00cf8d20;
    for (iVar9 = 0x500; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    iVar9 = 1;
    uVar7 = 0x14;
    do {
      iVar9 = iVar9 + 1;
      *(int *)(&DAT_00cf8d28 + uVar7) = iVar9;
      uVar7 = uVar7 + 0x14;
    } while (uVar7 < 0x13ec);
    DAT_00cfa120 = 1;
  }
  uVar7 = DAT_00cfa120;
  puVar1 = (uint *)(param_1 + 0x18);
  if (DAT_00cfa120 == 0) {
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x_no_free_00866920,param_2,param_3,puVar1);
    puVar10 = (undefined4 *)0x0;
    DVar5 = GetTickCount();
    uVar2 = *puVar1;
    while (uVar2 != 0) {
      if (0xff < uVar2) {
        CDebugSCritSect_LogAndZeroLink(puVar10,s_E__build_buildWoW_Storm_Source_W_008668c0,0x360);
        break;
      }
      iVar9 = uVar2 * 0x14;
      puVar10 = &DAT_00cf8d20 + uVar2 * 5;
      uVar3 = *(uint *)(&DAT_00cf8d30 + iVar9);
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__tid__0_008668f0,
                   *(undefined4 *)(&DAT_00cf8d2c + iVar9),uVar3 & 0x3fffffff,puVar1,
                   (&DAT_00cf8d24)[uVar2 * 5],(-((uVar3 & 0x40000000) != 0) & 5U) + 0x52,
                   (int)(char)((-((uVar3 & 0x80000000) != 0) & 0xeU) + 0x46),
                   DVar5 - (&DAT_00cf8d20)[uVar2 * 5]);
      uVar2 = *(uint *)(&DAT_00cf8d28 + iVar9);
    }
  }
  else {
    iVar9 = DAT_00cfa120 * 0x14;
    iVar4 = DAT_00cfa120 * 5;
    DVar8 = GetTickCount();
    (&DAT_00cf8d20)[iVar4] = DVar8;
    (&DAT_00cf8d24)[uVar7 * 5] = DVar5;
    DAT_00cfa120 = *(uint *)(&DAT_00cf8d28 + iVar9);
    *(undefined4 *)(&DAT_00cf8d2c + iVar9) = param_2;
    *(uint *)(&DAT_00cf8d30 + iVar9) = param_3 & 0x3fffffff | 0x40000000;
    *(uint *)(&DAT_00cf8d28 + iVar9) = *puVar1;
    *puVar1 = uVar7;
  }
  LeaveCriticalSection(DAT_00cf8d04);
  Import_EnterCriticalSection();
  if (uVar7 != 0) {
    *(uint *)(&DAT_00cf8d30 + uVar7 * 0x14) = *(uint *)(&DAT_00cf8d30 + uVar7 * 0x14) | 0x80000000;
  }
  return;
}

