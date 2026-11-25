
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall OsCall_CreateContext(undefined4 param_1)

{
  int *piVar1;
  LONG LVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0x45a8,s_E__build_buildWoW_ENGINE_SOURCE__0083472c,0x135,8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar3 = piVar1 + 6;
    iVar4 = 0x400;
    do {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3 = piVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  SStr_CopyCapped(piVar1 + 0x114a,param_1,0x80);
  piVar1[3] = -1;
  if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_00884ec8,1);
    } while (LVar2 != 0);
    if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
      DAT_00884ecc = (LPCRITICAL_SECTION)&DAT_00884ed0;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00884ed0);
    }
    _DAT_00884ec8 = 0;
  }
  EnterCriticalSection(DAT_00884ecc);
  if (*piVar1 != 0) {
    piVar3 = (int *)OsCall_PreviousLink(0xffffffff);
    *piVar3 = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  *piVar1 = (int)DAT_00884f0c;
  piVar1[1] = *(int *)((int)DAT_00884f0c + 4);
  *(int **)((int)DAT_00884f0c + 4) = piVar1;
  DAT_00884f0c = piVar1;
  LeaveCriticalSection(DAT_00884ecc);
  return piVar1;
}

