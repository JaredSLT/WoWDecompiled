
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CDebugSRWLock_DumpAllEntries(void)

{
  uint uVar1;
  uint *puVar2;
  LONG LVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  bVar9 = false;
  if (DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar3 = InterlockedExchange((LONG *)&DAT_00cf78c0,1);
    } while (LVar3 != 0);
    bVar9 = DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0;
    if (bVar9) {
      DAT_00cf78c4 = (LPCRITICAL_SECTION)&DAT_00cf78c8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf78c8);
    }
    _DAT_00cf78c0 = 0;
  }
  EnterCriticalSection(DAT_00cf78c4);
  if (bVar9) {
    puVar8 = &DAT_00cf78e0;
    for (iVar6 = 0x500; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar6 = 1;
    uVar4 = 0x14;
    do {
      iVar6 = iVar6 + 1;
      *(int *)(&DAT_00cf78e8 + uVar4) = iVar6;
      uVar4 = uVar4 + 0x14;
    } while (uVar4 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  SFile_OutputDebugStringA(s__s__u____CDebugSRWLock_DumpAllEn_00866a54,
               s_E__build_buildWoW_Storm_Source_W_008668c0,0x540);
  puVar2 = DAT_00cf8ce4;
  do {
    if (puVar2 == (uint *)0x0) {
      LeaveCriticalSection(DAT_00cf78c4);
      return;
    }
    piVar7 = (int *)0x0;
    DVar5 = GetTickCount();
    for (uVar4 = *puVar2; uVar4 != 0; uVar4 = *(uint *)(&DAT_00cf78e8 + uVar4 * 0x14)) {
      if (0xff < uVar4) {
        SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                     s_E__build_buildWoW_Storm_Source_W_008668c0,0x360,puVar2,uVar4);
        if (piVar7 == (int *)0x0) {
          *puVar2 = 0;
        }
        else {
          piVar7[2] = 0;
        }
        break;
      }
      uVar1 = *(uint *)(&DAT_00cf78f0 + uVar4 * 0x14);
      piVar7 = &DAT_00cf78e0 + uVar4 * 5;
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__tid__0_008668f0,
                   *(undefined4 *)(&DAT_00cf78ec + uVar4 * 0x14),uVar1 & 0x3fffffff,puVar2,
                   (&DAT_00cf78e4)[uVar4 * 5],(-((uVar1 & 0x40000000) != 0) & 5U) + 0x52,
                   (int)(char)((-((uVar1 & 0x80000000) != 0) & 0xeU) + 0x46),DVar5 - *piVar7);
    }
    puVar2 = (uint *)puVar2[2];
  } while( true );
}

