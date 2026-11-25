
void EvtBucket8_UnlinkThenDeleteCrit(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar6;
  int local_8;
  int *piVar5;
  
  if ((DAT_00883ebc & 1) == 0) {
    DAT_00883ebc = DAT_00883ebc | 1;
    local_8 = 8;
    piVar4 = (int *)&DAT_00cf77c4;
    do {
      piVar5 = piVar4 + -3;
      while ((uVar1 = piVar4[-2], (uVar1 & 1) == 0 && (uVar1 != 0))) {
        piVar3 = (int *)(uVar1 + 4);
        if (*piVar3 != 0) {
          piVar2 = (int *)LinkWord4_PlusOffsetOrClearLowBit(0xffffffff);
          *piVar2 = *piVar3;
          *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(uVar1 + 8);
          *piVar3 = 0;
          *(undefined4 *)(uVar1 + 8) = 0;
        }
      }
      iVar6 = *piVar5;
      if (iVar6 != 0) {
        uVar1 = piVar4[-2];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar3 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar6 + 4)));
        }
        else {
          piVar3 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar3 = iVar6;
        *(int *)(*piVar5 + 4) = piVar4[-2];
        *piVar5 = 0;
        piVar4[-2] = 0;
      }
      local_8 = local_8 + -1;
      piVar4 = piVar5;
    } while (local_8 != 0);
    iVar6 = 8;
    do {
      SEvt_DecCountCloseHandles_c54074();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    Import_DeleteCriticalSection_8();
  }
  return;
}

