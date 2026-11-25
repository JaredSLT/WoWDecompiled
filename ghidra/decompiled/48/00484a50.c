
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SAVEDVARIABLE_AtexitDestroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00b4b408 & 1) == 0) {
    DAT_00b4b408 = DAT_00b4b408 | 1;
    iVar5 = 0;
    DAT_00b4b46c = &PTR_FUN_00804560;
    _DAT_00b4b47c = 0;
    while (((DAT_00b4b478 & 1) == 0 && (DAT_00b4b478 != 0))) {
      TSExplicitList_SAVEDVARIABLE_OffsetOrHead(DAT_00b4b478);
      TSExplicitList_SAVEDVARIABLE_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00b4b478;
    if (DAT_00b4b484 != 0) {
      do {
        iVar1 = iVar5 + DAT_00b4b488;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_SAVEDVARIABLE_OffsetOrHead(uVar2);
          TSExplicitList_SAVEDVARIABLE_UnlinkNode();
          uVar3 = DAT_00b4b478;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00b4b484);
    }
    uVar6 = 0;
    if (DAT_00b4b484 != 0) {
      do {
        TSExplicitList_SAVEDVARIABLE_UnlinkLive();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00b4b478;
      } while (uVar6 < DAT_00b4b484);
    }
    if (DAT_00b4b488 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b4b488,s___AV__TSExplicitList_USAVEDVARIA_0083f518,0xfffffffe,0);
      uVar3 = DAT_00b4b478;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00b4b470 + uVar3);
      piVar4 = (int *)(DAT_00b4b470 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00b4b478;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00b4b478;
        }
      }
    }
    if (DAT_00b4b474 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00b4b474 + (uVar3 - *(int *)(DAT_00b4b474 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00b4b474;
      *(uint *)(DAT_00b4b474 + 4) = DAT_00b4b478;
      DAT_00b4b474 = 0;
      DAT_00b4b478 = 0;
    }
  }
  return;
}

