
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_FACEDATA_DestroyStatic(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  _DAT_00c4ba7c = &PTR_FUN_0080a90c;
  _DAT_00c4ba8c = 0;
  while (((DAT_00c4ba88 & 1) == 0 && (DAT_00c4ba88 != 0))) {
    FACEDATA_NodeFromOffset(DAT_00c4ba88);
    FACEDATA_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00c4ba88;
  if (DAT_00c4ba94 != 0) {
    do {
      iVar1 = iVar5 + DAT_00c4ba98;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        FACEDATA_NodeFromOffset(uVar2);
        FACEDATA_UnlinkNode();
        uVar3 = DAT_00c4ba88;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00c4ba94);
  }
  uVar6 = 0;
  if (DAT_00c4ba94 != 0) {
    do {
      FACEDATA_UnlinkAllThenHead();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00c4ba88;
    } while (uVar6 < DAT_00c4ba94);
  }
  if (DAT_00c4ba98 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c4ba98,s___AV__TSExplicitList_UFACEDATA___0085f870,0xfffffffe,0);
    uVar3 = DAT_00c4ba88;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00c4ba80 + uVar3);
    piVar4 = (int *)(DAT_00c4ba80 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4ba88;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00c4ba88;
      }
    }
  }
  if (DAT_00c4ba84 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00c4ba84 + (uVar3 - *(int *)(DAT_00c4ba84 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00c4ba84;
    *(uint *)(DAT_00c4ba84 + 4) = DAT_00c4ba88;
    DAT_00c4ba84 = 0;
    DAT_00c4ba88 = 0;
  }
  return;
}

