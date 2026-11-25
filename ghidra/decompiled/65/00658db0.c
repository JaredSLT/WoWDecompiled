
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CDebugSRWLock_Destroy(int param_1)

{
  uint *puVar1;
  uint uVar2;
  LONG LVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  bVar7 = false;
  puVar1 = (uint *)(param_1 + 0xc);
  if (DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar3 = InterlockedExchange((LONG *)&DAT_00cf78c0,1);
    } while (LVar3 != 0);
    bVar7 = DAT_00cf78c4 == (LPCRITICAL_SECTION)0x0;
    if (bVar7) {
      DAT_00cf78c4 = (LPCRITICAL_SECTION)&DAT_00cf78c8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf78c8);
    }
    _DAT_00cf78c0 = 0;
  }
  EnterCriticalSection(DAT_00cf78c4);
  if (bVar7) {
    puVar6 = &DAT_00cf78e0;
    for (iVar5 = 0x500; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    iVar5 = 1;
    uVar4 = 0x14;
    do {
      iVar5 = iVar5 + 1;
      *(int *)(&DAT_00cf78e8 + uVar4) = iVar5;
      uVar4 = uVar4 + 0x14;
    } while (uVar4 < 0x13ec);
    DAT_00cf8ce0 = 1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    DAT_00cf8ce4 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 8) = *(undefined4 *)(param_1 + 0x14);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = *(undefined4 *)(param_1 + 0x10);
  }
  uVar4 = *puVar1;
  do {
    uVar2 = uVar4;
    if (uVar2 == 0) {
LAB_00658eca:
      LeaveCriticalSection(DAT_00cf78c4);
      SEvt_DecCountCloseHandles_c54074();
      return;
    }
    if (0xff < uVar2) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x3eb,puVar1,uVar2);
      *puVar1 = 0;
      goto LAB_00658eca;
    }
    *puVar1 = *(uint *)(&DAT_00cf78e8 + uVar2 * 0x14);
    (&DAT_00cf78e4)[uVar2 * 5] = 0;
    *(uint *)(&DAT_00cf78e8 + uVar2 * 0x14) = DAT_00cf8ce0;
    uVar4 = *puVar1;
    DAT_00cf8ce0 = uVar2;
  } while( true );
}

