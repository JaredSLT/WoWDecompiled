
undefined4 PendingLootRoll_Create48(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x48,s___AUPendingLootRoll___0086158c,0xfffffffe,8);
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar2 = (int *)&DAT_00c4dc00;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar5 = piVar2;
  }
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = (int)DAT_00c4dc00;
  piVar2[1] = *(int *)((int)DAT_00c4dc00 + 4);
  *(int **)((int)DAT_00c4dc00 + 4) = piVar5;
  DAT_00c4dc00 = piVar2;
  piVar5[2] = DAT_00c4dda4;
  DAT_00c4dda4 = DAT_00c4dda4 + 1;
  *(undefined1 *)(piVar5 + 0xb) = 0;
  *(undefined1 *)((int)piVar5 + 0x39) = 0;
  *(undefined1 *)((int)piVar5 + 0x3a) = 0;
  TheEightByteReader(piVar5 + 4);
  CDataStore_ReadU32(piVar5 + 6);
  CDataStore_ReadU32(piVar5 + 7);
  CDataStore_ReadU32(piVar5 + 9);
  CDataStore_ReadU32(piVar5 + 8);
  CDataStore_ReadU32_ObjectUpdate(piVar5 + 0xf);
  iVar3 = thunk_ServerLink_TruncTickOrTsc();
  piVar5[10] = iVar3 + piVar5[0xf];
  piVar5[0x10] = 0;
  iVar3 = ItemStats_GetOrQuery(piVar5[7],piVar5 + 4,PendingLootRoll_StartRollItemCallback,piVar5,0);
  if (iVar3 != 0) {
    PendingLootRoll_FireStartLootRoll();
  }
  return 1;
}

