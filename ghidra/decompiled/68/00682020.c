
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MapObjList_PickFirst_c7cd84(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (((_DAT_00c7bd6c & 1) != 0) || (uVar2 = _DAT_00c7bd6c, _DAT_00c7bd6c == 0)) {
    uVar2 = 0;
  }
  while( true ) {
    uVar5 = uVar2;
    if ((uVar5 & 1) != 0) {
      return;
    }
    if (uVar5 == 0) break;
    uVar2 = *(uint *)(DAT_00c7bd64 + 4 + uVar5);
    RetPop8_23(uVar5 + 0xd4,&DAT_00c7cd80);
    if (DAT_00c7cd84 != 0) {
      piVar1 = (int *)(uVar5 + 0x160);
      iVar3 = *piVar1;
      DAT_00c7b748 = uVar5;
      if (iVar3 != 0) {
        uVar2 = *(uint *)(uVar5 + 0x164);
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0x164);
        *piVar1 = 0;
        *(undefined4 *)(uVar5 + 0x164) = 0;
      }
      return;
    }
  }
  return;
}

