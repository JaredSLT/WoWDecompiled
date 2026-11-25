
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CDebugSRWLock_Leave(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  LONG LVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  DVar3 = GetCurrentThreadId();
  bVar10 = false;
  if (DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar4 = InterlockedExchange((LONG *)&DAT_00cf78c0,1);
    } while (LVar4 != 0);
    bVar10 = DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0;
    if (bVar10) {
      DAT_00cf78c4 = (LPCRITICAL_SECTION)&DAT_00cf78c8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf78c8);
    }
    _DAT_00cf78c0 = 0;
  }
  EnterCriticalSection(DAT_00cf78c4);
  if (bVar10) {
    puVar9 = &DAT_00cf78e0;
    for (iVar6 = 0x500; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    iVar6 = 1;
    uVar5 = 0x14;
    do {
      iVar6 = iVar6 + 1;
      *(int *)(&DAT_00cf78e8 + uVar5) = iVar6;
      uVar5 = uVar5 + 0x14;
    } while (uVar5 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  puVar7 = (uint *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0xc);
  puVar9 = (undefined4 *)0x0;
  while (uVar5 != 0) {
    if (0xff < uVar5) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x3a5,puVar7,uVar5);
      if (puVar9 == (undefined4 *)0x0) {
        *puVar7 = 0;
      }
      else {
        puVar9[2] = 0;
      }
LAB_0065966a:
      if (uVar5 != 0) goto LAB_0065974b;
      break;
    }
    iVar6 = uVar5 * 0x14;
    iVar2 = uVar5 * 5;
    if ((((&DAT_00cf78e4)[uVar5 * 5] == DVar3) && ((int)*(uint *)(&DAT_00cf78f0 + iVar6) < 0)) &&
       ((*(uint *)(&DAT_00cf78f0 + iVar6) >> 0x1e & 1) == param_2)) {
      if (puVar9 == (undefined4 *)0x0) {
        *puVar7 = *(uint *)(&DAT_00cf78e8 + iVar6);
      }
      else {
        puVar9[2] = *(undefined4 *)(&DAT_00cf78e8 + iVar6);
      }
      (&DAT_00cf78e4)[uVar5 * 5] = 0;
      *(uint *)(&DAT_00cf78e8 + iVar6) = DAT_00cf8ce0;
      DAT_00cf8ce0 = uVar5;
      goto LAB_0065966a;
    }
    puVar9 = &DAT_00cf78e0 + iVar2;
    uVar5 = *(uint *)(&DAT_00cf78e8 + iVar6);
  }
  SFile_OutputDebugStringA(s__s__u____CDebugSRWLock__08x_Leav_00866a1c,param_3,param_4,param_1,
               ((param_2 == 0) - 1U & 5) + 0x52);
  piVar8 = (int *)0x0;
  DVar3 = GetTickCount();
  uVar5 = *puVar7;
  do {
    if (uVar5 == 0) {
LAB_0065974b:
      LeaveCriticalSection(DAT_00cf78c4);
      thunk_SSync_ReleaseOrFlag_c54074(param_2);
      return;
    }
    if (0xff < uVar5) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x360,puVar7,uVar5);
      if (piVar8 == (int *)0x0) {
        *puVar7 = 0;
      }
      else {
        piVar8[2] = 0;
      }
      goto LAB_0065974b;
    }
    uVar1 = *(uint *)(&DAT_00cf78f0 + uVar5 * 0x14);
    piVar8 = &DAT_00cf78e0 + uVar5 * 5;
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__tid__0_008668f0,
                 *(undefined4 *)(&DAT_00cf78ec + uVar5 * 0x14),uVar1 & 0x3fffffff,puVar7,
                 (&DAT_00cf78e4)[uVar5 * 5],(-((uVar1 & 0x40000000) != 0) & 5U) + 0x52,
                 (int)(char)((-((uVar1 & 0x80000000) != 0) & 0xeU) + 0x46),DVar3 - *piVar8);
    uVar5 = *(uint *)(&DAT_00cf78e8 + uVar5 * 0x14);
  } while( true );
}

