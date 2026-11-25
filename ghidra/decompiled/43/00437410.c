
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall OsCall_DestroyContext(int param_1)

{
  LONG LVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
      do {
        LVar1 = InterlockedExchange((LONG *)&DAT_00884ec8,1);
      } while (LVar1 != 0);
      if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
        DAT_00884ecc = (LPCRITICAL_SECTION)&DAT_00884ed0;
        InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00884ed0);
      }
      _DAT_00884ec8 = 0;
    }
    EnterCriticalSection(DAT_00884ecc);
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = 0;
    }
    iVar2 = 0x400;
    do {
      OsCall_UnlinkSlotNode();
      OsCall_UnlinkSlotNode();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    OsCall_UnlinkTailNode();
    OsCall_UnlinkTailNode();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    LeaveCriticalSection(DAT_00884ecc);
  }
  return;
}

