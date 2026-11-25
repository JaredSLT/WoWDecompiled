
void TSExplicitList_WORLDSTATE_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00b71e64 & 1) == 0) {
    DAT_00b71e64 = DAT_00b71e64 | 1;
    iVar5 = 0;
    DAT_00b71eac = &PTR_FUN_00806e30;
    DAT_00b71ebc = 0;
    while (((DAT_00b71eb8 & 1) == 0 && (DAT_00b71eb8 != 0))) {
      TSExplicitList_WORLDSTATE_LinkOrSentinel(DAT_00b71eb8);
      WORLDSTATE_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00b71eb8;
    if (DAT_00b71ec4 != 0) {
      do {
        iVar1 = iVar5 + DAT_00b71ec8;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_WORLDSTATE_LinkOrSentinel(uVar2);
          WORLDSTATE_UnlinkNode();
          uVar3 = DAT_00b71eb8;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00b71ec4);
    }
    uVar6 = 0;
    if (DAT_00b71ec4 != 0) {
      do {
        TSExplicitList_WORLDSTATE_UnlinkAllAndSentinel();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00b71eb8;
      } while (uVar6 < DAT_00b71ec4);
    }
    if (DAT_00b71ec8 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71ec8,s___AV__TSExplicitList_UWORLDSTATE_00848454,0xfffffffe,0);
      uVar3 = DAT_00b71eb8;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00b71eb0 + uVar3);
      piVar4 = (int *)(DAT_00b71eb0 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00b71eb8;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00b71eb8;
        }
      }
    }
    if (DAT_00b71eb4 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00b71eb4 + (uVar3 - *(int *)(DAT_00b71eb4 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00b71eb4;
      *(uint *)(DAT_00b71eb4 + 4) = DAT_00b71eb8;
      DAT_00b71eb4 = 0;
      DAT_00b71eb8 = 0;
    }
  }
  return;
}

