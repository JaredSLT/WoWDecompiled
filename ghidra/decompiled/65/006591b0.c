
undefined4 __thiscall CDebugSRWLock_TryEnter(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  int *piVar9;
  
  DVar4 = GetCurrentThreadId();
  iVar5 = DebugLock_LazyInitEnterCS();
  if (iVar5 != 0) {
    puVar8 = &DAT_00cf78e0;
    for (iVar5 = 0x500; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    uVar6 = 0x14;
    iVar5 = 1;
    do {
      iVar5 = iVar5 + 1;
      *(int *)(&DAT_00cf78e8 + uVar6) = iVar5;
      uVar6 = uVar6 + 0x14;
    } while (uVar6 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  puVar1 = (uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0xc);
  while (uVar6 != 0) {
    iVar5 = uVar6 * 0x14;
    if (0xff < uVar6) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x37a,puVar1,uVar6);
      if (iVar5 == -0xcf78e0) {
        *puVar1 = 0;
      }
      else {
        *(undefined4 *)(&DAT_00cf78e8 + iVar5) = 0;
      }
      break;
    }
    if (((&DAT_00cf78e4)[uVar6 * 5] == DVar4) &&
       ((param_2 != 0 || ((*(uint *)(&DAT_00cf78f0 + iVar5) & 0x40000000) != 0)))) {
      if (uVar6 != 0) {
        SFile_OutputDebugStringA(s__s__u____CDebugSRWLock__08x_TryE_008669e4,param_3,param_4,param_1,
                     ((param_2 == 0) - 1U & 5) + 0x52);
        piVar9 = (int *)0x0;
        DVar7 = GetTickCount();
        uVar6 = *puVar1;
        if (uVar6 != 0) goto LAB_00659320;
        goto LAB_006593bc;
      }
      break;
    }
    uVar6 = *(uint *)(&DAT_00cf78e8 + iVar5);
  }
  uVar6 = DAT_00cf8ce0;
  if (DAT_00cf8ce0 == 0) {
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x_no_free_00866920,param_3,param_4,puVar1);
    CDebugSRWLock_LogEntries();
  }
  else {
    iVar5 = DAT_00cf8ce0 * 0x14;
    iVar3 = DAT_00cf8ce0 * 5;
    DVar7 = GetTickCount();
    (&DAT_00cf78e0)[iVar3] = DVar7;
    (&DAT_00cf78e4)[uVar6 * 5] = DVar4;
    *(undefined4 *)(&DAT_00cf78ec + iVar5) = param_3;
    DAT_00cf8ce0 = *(uint *)(&DAT_00cf78e8 + iVar5);
    *(uint *)(&DAT_00cf78f0 + iVar5) = -(uint)(param_2 != 0) & 0x40000000 | param_4 & 0x3fffffff;
    *(uint *)(&DAT_00cf78e8 + iVar5) = *puVar1;
    *puVar1 = uVar6;
  }
  goto LAB_006593df;
  while( true ) {
    uVar2 = *(uint *)(&DAT_00cf78f0 + uVar6 * 0x14);
    piVar9 = &DAT_00cf78e0 + uVar6 * 5;
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__tid__0_008668f0,
                 *(undefined4 *)(&DAT_00cf78ec + uVar6 * 0x14),uVar2 & 0x3fffffff,puVar1,
                 (&DAT_00cf78e4)[uVar6 * 5],(-((uVar2 & 0x40000000) != 0) & 5U) + 0x52,
                 (int)(char)((-((uVar2 & 0x80000000) != 0) & 0xeU) + 0x46),DVar7 - *piVar9);
    uVar6 = *(uint *)(&DAT_00cf78e8 + uVar6 * 0x14);
    if (uVar6 == 0) break;
LAB_00659320:
    if (0xff < uVar6) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x360,puVar1,uVar6);
      if (piVar9 == (int *)0x0) {
        *puVar1 = 0;
        uVar6 = 0;
      }
      else {
        piVar9[2] = 0;
LAB_006593bc:
        uVar6 = 0;
      }
      goto LAB_006593df;
    }
  }
  uVar6 = 0;
LAB_006593df:
  LeaveCriticalSection(DAT_00cf78c4);
  iVar5 = thunk_SSync_ClaimOrWaitFlag8_c55074(param_2);
  if (iVar5 != 0) {
    if (uVar6 != 0) {
      *(uint *)(&DAT_00cf78f0 + uVar6 * 0x14) = *(uint *)(&DAT_00cf78f0 + uVar6 * 0x14) | 0x80000000
      ;
    }
    return 1;
  }
  iVar5 = DebugLock_LazyInitEnterCS();
  if (iVar5 != 0) {
    puVar8 = &DAT_00cf78e0;
    for (iVar5 = 0x500; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar5 = 1;
    uVar6 = 0x14;
    do {
      iVar5 = iVar5 + 1;
      *(int *)(&DAT_00cf78e8 + uVar6) = iVar5;
      uVar6 = uVar6 + 0x14;
    } while (uVar6 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  uVar6 = *puVar1;
  puVar8 = (undefined4 *)0x0;
  if (uVar6 != 0) {
    while( true ) {
      if (0xff < uVar6) {
        CDebugSRWLock_LogAndZeroLink(puVar8,s_E__build_buildWoW_Storm_Source_W_008668c0,0x3a5);
        LeaveCriticalSection(DAT_00cf78c4);
        return 0;
      }
      iVar5 = uVar6 * 0x14;
      iVar3 = uVar6 * 5;
      if ((((&DAT_00cf78e4)[uVar6 * 5] == DVar4) && ((int)*(uint *)(&DAT_00cf78f0 + iVar5) < 0)) &&
         ((*(uint *)(&DAT_00cf78f0 + iVar5) >> 0x1e & 1) == param_2)) break;
      uVar6 = *(uint *)(&DAT_00cf78e8 + iVar5);
      puVar8 = &DAT_00cf78e0 + iVar3;
      if (uVar6 == 0) {
        LeaveCriticalSection(DAT_00cf78c4);
        return 0;
      }
    }
    if (puVar8 == (undefined4 *)0x0) {
      *puVar1 = *(uint *)(&DAT_00cf78e8 + iVar5);
    }
    else {
      puVar8[2] = *(uint *)(&DAT_00cf78e8 + iVar5);
    }
    (&DAT_00cf78e4)[uVar6 * 5] = 0;
    *(uint *)(&DAT_00cf78e8 + iVar5) = DAT_00cf8ce0;
    DAT_00cf8ce0 = uVar6;
  }
  LeaveCriticalSection(DAT_00cf78c4);
  return 0;
}

