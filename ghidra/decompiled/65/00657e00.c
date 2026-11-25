
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CDebugSCritSect_TryEnter(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  DWORD DVar6;
  LONG LVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  DVar3 = GetCurrentThreadId();
  iVar4 = DebugLock_LazyInitEnterCS();
  if (iVar4 != 0) {
    puVar8 = &DAT_00cf8d20;
    for (iVar4 = 0x500; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar4 = 1;
    uVar5 = 0x14;
    do {
      iVar4 = iVar4 + 1;
      *(int *)(&DAT_00cf8d28 + uVar5) = iVar4;
      uVar5 = uVar5 + 0x14;
    } while (uVar5 < 0x13ec);
    DAT_00cfa120 = 1;
  }
  uVar5 = DAT_00cfa120;
  puVar1 = (uint *)(param_1 + 0x18);
  if (DAT_00cfa120 == 0) {
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x_no_free_00866920,param_2,param_3,puVar1);
    CDebugSCritSect_LogEntries();
  }
  else {
    iVar4 = DAT_00cfa120 * 0x14;
    iVar2 = DAT_00cfa120 * 5;
    DVar6 = GetTickCount();
    (&DAT_00cf8d20)[iVar2] = DVar6;
    (&DAT_00cf8d24)[uVar5 * 5] = DVar3;
    DAT_00cfa120 = *(uint *)(&DAT_00cf8d28 + iVar4);
    *(uint *)(&DAT_00cf8d30 + iVar4) = param_3 & 0x3fffffff | 0x40000000;
    *(undefined4 *)(&DAT_00cf8d2c + iVar4) = param_2;
    *(uint *)(&DAT_00cf8d28 + iVar4) = *puVar1;
    *puVar1 = uVar5;
  }
  LeaveCriticalSection(DAT_00cf8d04);
  iVar4 = thunk_Call_c5a36c_WithArg();
  if (iVar4 != 0) {
    if (uVar5 != 0) {
      *(uint *)(&DAT_00cf8d30 + uVar5 * 0x14) = *(uint *)(&DAT_00cf8d30 + uVar5 * 0x14) | 0x80000000
      ;
    }
    return 1;
  }
  bVar9 = false;
  if (DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar7 = InterlockedExchange((LONG *)&DAT_00cf8d00,1);
    } while (LVar7 != 0);
    bVar9 = DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0;
    if (bVar9) {
      DAT_00cf8d04 = (LPCRITICAL_SECTION)&DAT_00cf8d08;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf8d08);
    }
    _DAT_00cf8d00 = 0;
  }
  EnterCriticalSection(DAT_00cf8d04);
  if (bVar9) {
    puVar8 = &DAT_00cf8d20;
    for (iVar4 = 0x500; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar4 = 1;
    uVar5 = 0x14;
    do {
      iVar4 = iVar4 + 1;
      *(int *)(&DAT_00cf8d28 + uVar5) = iVar4;
      uVar5 = uVar5 + 0x14;
    } while (uVar5 < 0x13ec);
    DAT_00cfa120 = 1;
  }
  uVar5 = *puVar1;
  puVar8 = (undefined4 *)0x0;
  do {
    if (uVar5 == 0) {
LAB_00658023:
      LeaveCriticalSection(DAT_00cf8d04);
      return 0;
    }
    if (0xff < uVar5) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x3a5,puVar1,uVar5);
      if (puVar8 == (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      else {
        puVar8[2] = 0;
      }
      goto LAB_00658023;
    }
    iVar4 = uVar5 * 0x14;
    iVar2 = uVar5 * 5;
    if ((((&DAT_00cf8d24)[uVar5 * 5] == DVar3) && ((int)*(uint *)(&DAT_00cf8d30 + iVar4) < 0)) &&
       ((*(uint *)(&DAT_00cf8d30 + iVar4) & 0x40000000) == 0x40000000)) {
      if (puVar8 == (undefined4 *)0x0) {
        *puVar1 = *(uint *)(&DAT_00cf8d28 + iVar4);
      }
      else {
        puVar8[2] = *(undefined4 *)(&DAT_00cf8d28 + iVar4);
      }
      (&DAT_00cf8d24)[uVar5 * 5] = 0;
      *(uint *)(&DAT_00cf8d28 + iVar4) = DAT_00cfa120;
      DAT_00cfa120 = uVar5;
      goto LAB_00658023;
    }
    uVar5 = *(uint *)(&DAT_00cf8d28 + iVar4);
    puVar8 = &DAT_00cf8d20 + iVar2;
  } while( true );
}

