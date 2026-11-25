
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_SIMPLEFONT_AtexitDestroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00cf4eb8 & 1) == 0) {
    DAT_00cf4eb8 = DAT_00cf4eb8 | 1;
    iVar5 = 0;
    DAT_00cf4e80 = &PTR_FUN_0081cb10;
    _DAT_00cf4e90 = 0;
    while (((DAT_00cf4e8c & 1) == 0 && (DAT_00cf4e8c != 0))) {
      TSExplicitList_SIMPLEFONT_NodeAt(DAT_00cf4e8c);
      TSExplicitList_SIMPLEFONT_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00cf4e8c;
    if (DAT_00cf4e98 != 0) {
      do {
        iVar1 = iVar5 + DAT_00cf4e9c;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_SIMPLEFONT_NodeAt(uVar2);
          TSExplicitList_SIMPLEFONT_UnlinkNode();
          uVar3 = DAT_00cf4e8c;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00cf4e98);
    }
    uVar6 = 0;
    if (DAT_00cf4e98 != 0) {
      do {
        TSExplicitList_SIMPLEFONT_UnlinkAll();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00cf4e8c;
      } while (uVar6 < DAT_00cf4e98);
    }
    if (DAT_00cf4e9c != 0) {
      SMem3_FreeLockedAlways1(DAT_00cf4e9c,s___AV__TSExplicitList_USIMPLEFONT_0087a494,0xfffffffe,0);
      uVar3 = DAT_00cf4e8c;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00cf4e84 + uVar3);
      piVar4 = (int *)(DAT_00cf4e84 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf4e8c;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf4e8c;
        }
      }
    }
    if (_DAT_00cf4e88 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)(&DAT_00cf4e88 + (uVar3 - *(int *)(_DAT_00cf4e88 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = _DAT_00cf4e88;
      *(uint *)(_DAT_00cf4e88 + 4) = DAT_00cf4e8c;
      _DAT_00cf4e88 = 0;
      DAT_00cf4e8c = 0;
    }
  }
  return;
}

