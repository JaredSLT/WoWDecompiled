
void PendingLootRoll_FreeAll(void)

{
  int *piVar1;
  int *piVar2;
  
  while ((piVar1 = DAT_00c4dc04, ((uint)DAT_00c4dc04 & 1) == 0 && (DAT_00c4dc04 != (int *)0x0))) {
    if (*DAT_00c4dc04 != 0) {
      piVar2 = (int *)PendingLootRoll_ResolveLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUPendingLootRoll___0086158c,0xfffffffe,0);
  }
  DAT_00c4dda8 = 0;
  return;
}

