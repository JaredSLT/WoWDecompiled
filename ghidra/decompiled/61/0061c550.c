
undefined4 MasterLoot_ReadCandidateGuids(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_18;
  int local_14;
  uint local_10;
  byte local_6;
  byte local_5;
  
  puVar4 = &DAT_00c4dc38;
  for (iVar3 = 0x50; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  TheByteReader(&local_6);
  local_10 = (uint)(DAT_00b713e0 != 0);
  local_5 = 0;
  if (local_6 == 0) {
    return 1;
  }
LAB_0061c5a0:
  uVar1 = local_10;
  TheEightByteReader(&local_18);
  if (uVar1 == 0) {
    (&DAT_00c4dc38)[(uint)local_5 * 2] = local_18;
    (&DAT_00c4dc3c)[(uint)local_5 * 2] = local_14;
  }
  else {
    uVar1 = 0;
    if (DAT_00b713e0 != 0) {
      do {
        if ((*(int *)(&DAT_00b712a8)[uVar1] == local_18) &&
           (((int *)(&DAT_00b712a8)[uVar1])[1] == local_14)) {
          if ((&DAT_00b712a8)[uVar1] != 0) {
            iVar3 = *(int *)((&DAT_00b712a8)[uVar1] + 8);
            uVar2 = iVar3 * 5;
            uVar1 = iVar3 * 5 + 5;
            if (uVar2 < uVar1) goto LAB_0061c614;
          }
          break;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b713e0);
    }
  }
  goto LAB_0061c63e;
  while( true ) {
    if ((&DAT_00c4dc38)[uVar2 * 2] == 0 && (&DAT_00c4dc3c)[uVar2 * 2] == 0) {
      (&DAT_00c4dc38)[uVar2 * 2] = local_18;
      (&DAT_00c4dc3c)[uVar2 * 2] = local_14;
      break;
    }
    uVar2 = uVar2 + 1;
    if (uVar1 <= uVar2) break;
LAB_0061c614:
    if (0x27 < uVar2) break;
  }
LAB_0061c63e:
  local_5 = local_5 + 1;
  if (local_6 <= local_5) {
    return 1;
  }
  goto LAB_0061c5a0;
}

