
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SHEATHSOUNDHASH_List_scalar_dtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  _DAT_00b061e0 = &PTR_FUN_008032d4;
  _DAT_00b061f0 = 0;
  while (((DAT_00b061ec & 1) == 0 && (DAT_00b061ec != 0))) {
    SHEATHSOUNDHASH_NodeAtOffsetOrSentinel(DAT_00b061ec);
    SHEATHSOUNDHASH_UnlinkNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00b061ec;
  if (DAT_00b061f8 != 0) {
    do {
      iVar1 = iVar5 + DAT_00b061fc;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        SHEATHSOUNDHASH_NodeAtOffsetOrSentinel(uVar2);
        SHEATHSOUNDHASH_UnlinkNode();
        uVar3 = DAT_00b061ec;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00b061f8);
  }
  uVar6 = 0;
  if (DAT_00b061f8 != 0) {
    do {
      SHEATHSOUNDHASH_UnlinkAllThenHead();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00b061ec;
    } while (uVar6 < DAT_00b061f8);
  }
  if (DAT_00b061fc != 0) {
    SMem3_FreeLockedAlways1(DAT_00b061fc,s___AV__TSExplicitList_USHEATHSOUN_00836288,0xfffffffe,0);
    uVar3 = DAT_00b061ec;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00b061e4 + uVar3);
    piVar4 = (int *)(DAT_00b061e4 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b061ec;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00b061ec;
      }
    }
  }
  if (DAT_00b061e8 != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00b061e8 + (uVar3 - *(int *)(DAT_00b061e8 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00b061e8;
    *(uint *)(DAT_00b061e8 + 4) = DAT_00b061ec;
    DAT_00b061e8 = 0;
    DAT_00b061ec = 0;
  }
  return;
}

