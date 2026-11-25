
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ZipFileDirList_StaticDtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00c5a334 = &PTR_FUN_0080fd70;
  _DAT_00c5a344 = 0;
  while (((DAT_00c5a340 & 1) == 0 && (DAT_00c5a340 != 0))) {
    ZipFileDirList_LinkAtOrSentinel(DAT_00c5a340);
    ZipFileDirList_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c5a340;
  if (DAT_00c5a34c != 0) {
    do {
      iVar1 = iVar5 + DAT_00c5a350;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        ZipFileDirList_LinkAtOrSentinel(uVar2);
        ZipFileDirList_UnlinkNode();
        uVar3 = DAT_00c5a340;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c5a34c);
  }
  uVar6 = 0;
  if (DAT_00c5a34c != 0) {
    do {
      ZipFileDirList_UnlinkAllAndSentinel();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c5a340;
    } while (uVar6 < DAT_00c5a34c);
  }
  if (DAT_00c5a350 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c5a350,s___AV__TSExplicitList_UZipFileDir_00867034,0xfffffffe,0);
    uVar3 = DAT_00c5a340;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c5a338 + uVar3);
    piVar4 = (int *)(DAT_00c5a338 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c5a340;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c5a340;
      }
    }
  }
  if (DAT_00c5a33c != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c5a33c + (uVar3 - *(int *)(DAT_00c5a33c + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c5a33c;
    *(uint *)(DAT_00c5a33c + 4) = DAT_00c5a340;
    DAT_00c5a33c = 0;
    DAT_00c5a340 = 0;
  }
  return;
}

