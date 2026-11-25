
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CDebugSRWLock_Enter(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  LONG LVar5;
  uint uVar6;
  DWORD DVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  DVar4 = GetCurrentThreadId();
  bVar11 = false;
  if (DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar5 = InterlockedExchange((LONG *)&DAT_00cf78c0,1);
    } while (LVar5 != 0);
    bVar11 = DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0;
    if (bVar11) {
      DAT_00cf78c4 = (LPCRITICAL_SECTION)&DAT_00cf78c8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf78c8);
    }
    _DAT_00cf78c0 = 0;
  }
  EnterCriticalSection(DAT_00cf78c4);
  if (bVar11) {
    puVar10 = &DAT_00cf78e0;
    for (iVar8 = 0x500; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    iVar8 = 1;
    uVar6 = 0x14;
    do {
      iVar8 = iVar8 + 1;
      *(int *)(&DAT_00cf78e8 + uVar6) = iVar8;
      uVar6 = uVar6 + 0x14;
    } while (uVar6 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  puVar1 = (uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0xc);
  while (uVar6 != 0) {
    iVar8 = uVar6 * 0x14;
    if (0xff < uVar6) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x37a,puVar1,uVar6);
      if (iVar8 == -0xcf78e0) {
        *puVar1 = 0;
      }
      else {
        *(undefined4 *)(&DAT_00cf78e8 + iVar8) = 0;
      }
      break;
    }
    if (((&DAT_00cf78e4)[uVar6 * 5] == DVar4) &&
       ((param_2 != 0 || ((*(uint *)(&DAT_00cf78f0 + iVar8) & 0x40000000) != 0)))) {
      if (uVar6 != 0) {
        SFile_OutputDebugStringA(s__s__u____CDebugSRWLock__08x_Ente_008669ac,param_3,param_4,param_1,
                     ((param_2 == 0) - 1U & 5) + 0x52);
        piVar9 = (int *)0x0;
        DVar4 = GetTickCount();
        uVar6 = *puVar1;
        if (uVar6 != 0) goto LAB_006590b0;
        goto LAB_00659152;
      }
      break;
    }
    uVar6 = *(uint *)(&DAT_00cf78e8 + iVar8);
  }
  uVar6 = DAT_00cf8ce0;
  if (DAT_00cf8ce0 == 0) {
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x_no_free_00866920,param_3,param_4,puVar1);
    CDebugSRWLock_LogEntries();
  }
  else {
    iVar8 = DAT_00cf8ce0 * 0x14;
    iVar3 = DAT_00cf8ce0 * 5;
    DVar7 = GetTickCount();
    (&DAT_00cf78e0)[iVar3] = DVar7;
    (&DAT_00cf78e4)[uVar6 * 5] = DVar4;
    *(undefined4 *)(&DAT_00cf78ec + iVar8) = param_3;
    DAT_00cf8ce0 = *(uint *)(&DAT_00cf78e8 + iVar8);
    *(uint *)(&DAT_00cf78f0 + iVar8) = -(uint)(param_2 != 0) & 0x40000000 | param_4 & 0x3fffffff;
    *(uint *)(&DAT_00cf78e8 + iVar8) = *puVar1;
    *puVar1 = uVar6;
  }
  goto LAB_00659176;
  while( true ) {
    uVar2 = *(uint *)(&DAT_00cf78f0 + uVar6 * 0x14);
    piVar9 = &DAT_00cf78e0 + uVar6 * 5;
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__tid__0_008668f0,
                 *(undefined4 *)(&DAT_00cf78ec + uVar6 * 0x14),uVar2 & 0x3fffffff,puVar1,
                 (&DAT_00cf78e4)[uVar6 * 5],(-((uVar2 & 0x40000000) != 0) & 5U) + 0x52,
                 (int)(char)((-((uVar2 & 0x80000000) != 0) & 0xeU) + 0x46),DVar4 - *piVar9);
    uVar6 = *(uint *)(&DAT_00cf78e8 + uVar6 * 0x14);
    if (uVar6 == 0) break;
LAB_006590b0:
    if (0xff < uVar6) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x360,puVar1,uVar6);
      if (piVar9 == (int *)0x0) {
        *puVar1 = 0;
        uVar6 = 0;
      }
      else {
        piVar9[2] = 0;
LAB_00659152:
        uVar6 = 0;
      }
      goto LAB_00659176;
    }
  }
  uVar6 = 0;
LAB_00659176:
  LeaveCriticalSection(DAT_00cf78c4);
  thunk_SSync_AcquireOrSetEvent_c55074(param_2);
  if (uVar6 != 0) {
    *(uint *)(&DAT_00cf78f0 + uVar6 * 0x14) = *(uint *)(&DAT_00cf78f0 + uVar6 * 0x14) | 0x80000000;
  }
  return;
}

