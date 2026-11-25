
uint __thiscall SMem3_LockedUserBytes(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x42c);
    EnterCriticalSection(lpCriticalSection);
    if (*(int *)(param_1 + 0x424) != 0) {
      puVar2 = (uint *)(param_2 + -8);
      iVar1 = SMem3_CheckHeaderOrCrash(puVar2,param_3,param_4);
      if (iVar1 != 0) {
        if (((byte)*(undefined4 *)(param_2 + -4) & 0x1f) < 0x19) {
          uVar3 = *puVar2;
          LeaveCriticalSection(lpCriticalSection);
          return uVar3 >> 8;
        }
        uVar3 = (*puVar2 & 0xfe) << 0x17 | *puVar2 >> 8;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return uVar3;
}

