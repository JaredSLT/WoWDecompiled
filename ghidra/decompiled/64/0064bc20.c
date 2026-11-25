
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 SThread_Start(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  LONG LVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  
  uVar1 = param_1[3];
  iVar2 = param_1[2];
  pcVar3 = (code *)*param_1;
  uVar4 = param_1[1];
  SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_Storm_Source_W_00865c6c,0xa2,0);
  RetPop8_19(uVar1,iVar2);
  uVar4 = (*pcVar3)(uVar4);
  if (DAT_00c53bb4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar5 = InterlockedExchange((LONG *)&DAT_00c53bb0,1);
    } while (LVar5 != 0);
    if (DAT_00c53bb4 == (LPCRITICAL_SECTION)0x0) {
      DAT_00c53bb4 = (LPCRITICAL_SECTION)&DAT_00c53bb8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c53bb8);
    }
    _DAT_00c53bb0 = 0;
  }
  EnterCriticalSection(DAT_00c53bb4);
  piVar6 = &DAT_00c52bb8;
  uVar9 = 0xfe0;
  do {
    if ((piVar6[-1] != 0) && (*piVar6 == iVar2)) {
      piVar10 = piVar6 + 6;
      piVar11 = piVar6 + -2;
      for (uVar7 = uVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(char *)piVar11 = (char)*piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      DAT_00c52bac = DAT_00c52bac + -1;
    }
    uVar9 = uVar9 - 0x20;
    piVar6 = piVar6 + 8;
  } while (-0x20 < (int)uVar9);
  LeaveCriticalSection(DAT_00c53bb4);
  RetPop8_20(uVar1,iVar2);
  return uVar4;
}

