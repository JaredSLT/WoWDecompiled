
void SoundFileObject_FreeArray(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (DAT_00cf56e4 != 0) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(iVar4 + 0x19c + DAT_00cf56e8);
      if (*piVar1 != 0) {
        piVar2 = (int *)SoundFileObject_ResolveLink(0xffffffff);
        *piVar2 = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x1a4;
    } while (uVar3 < DAT_00cf56e4);
  }
  if (DAT_00cf56e8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00cf56e8,s___AUSoundFileObject___0087d510,0xfffffffe,0);
  }
  return;
}

