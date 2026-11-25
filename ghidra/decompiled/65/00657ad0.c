
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CDebugSCritSect_Destroy(int param_1)

{
  uint *puVar1;
  uint uVar2;
  LONG LVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  bVar7 = false;
  puVar1 = (uint *)(param_1 + 0x18);
  if (DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar3 = InterlockedExchange((LONG *)&DAT_00cf8d00,1);
    } while (LVar3 != 0);
    bVar7 = DAT_00cf8d04 == (LPCRITICAL_SECTION)0x0;
    if (bVar7) {
      DAT_00cf8d04 = (LPCRITICAL_SECTION)&DAT_00cf8d08;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00cf8d08);
    }
    _DAT_00cf8d00 = 0;
  }
  EnterCriticalSection(DAT_00cf8d04);
  if (bVar7) {
    puVar6 = &DAT_00cf8d20;
    for (iVar5 = 0x500; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    iVar5 = 1;
    uVar4 = 0x14;
    do {
      iVar5 = iVar5 + 1;
      *(int *)(&DAT_00cf8d28 + uVar4) = iVar5;
      uVar4 = uVar4 + 0x14;
    } while (uVar4 < 0x13ec);
    DAT_00cfa120 = 1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    DAT_00cfa124 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 4) = *(undefined4 *)(param_1 + 0x1c);
  }
  uVar4 = *puVar1;
  do {
    uVar2 = uVar4;
    if (uVar2 == 0) {
LAB_00657bea:
      LeaveCriticalSection(DAT_00cf8d04);
      Import_DeleteCriticalSection_8();
      return;
    }
    if (0xff < uVar2) {
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                   s_E__build_buildWoW_Storm_Source_W_008668c0,0x3eb,puVar1,uVar2);
      *puVar1 = 0;
      goto LAB_00657bea;
    }
    *puVar1 = *(uint *)(&DAT_00cf8d28 + uVar2 * 0x14);
    (&DAT_00cf8d24)[uVar2 * 5] = 0;
    *(uint *)(&DAT_00cf8d28 + uVar2 * 0x14) = DAT_00cfa120;
    uVar4 = *puVar1;
    DAT_00cfa120 = uVar2;
  } while( true );
}

