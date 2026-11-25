
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_be0938_UnlinkSetOffset0xc(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  
  DAT_00be093c = -0x22222223;
  DAT_00be0944 = &DAT_00be0941;
  _DAT_00be094c = 0;
  _DAT_00be0950 = 0;
  _DAT_00be0954 = 0;
  _DAT_00be0958 = 0;
  _DAT_00be0938 = &PTR_FUN_00806cb8;
  _DAT_00be0948 = 0;
  puVar4 = &DAT_00be0941;
  while ((((uint)puVar4 & 1) == 0 && (puVar4 != (undefined *)0x0))) {
    iVar1 = *(int *)(puVar4 + DAT_00be093c);
    piVar3 = (int *)(puVar4 + DAT_00be093c);
    if (iVar1 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      puVar4 = DAT_00be0944;
    }
  }
  DAT_00be0944 = &DAT_00be0941;
  DAT_00be093c = 0xc;
  _DAT_00be0940 = &DAT_00be0940;
  _DAT_00be095c = 0xffffffff;
  return;
}

