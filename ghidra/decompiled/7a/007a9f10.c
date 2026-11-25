
void __fastcall SoundFileObject_FreeSlotArray(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint local_8;
  
  iVar3 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      piVar1 = (int *)(iVar3 + 0x19c + *(int *)(param_1 + 8));
      if (*piVar1 != 0) {
        piVar2 = (int *)SoundFileObject_ResolveLink(0xffffffff);
        *piVar2 = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0x1a4;
    } while (local_8 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUSoundFileObject___0087d510,0xfffffffe,0);
  }
  return;
}

