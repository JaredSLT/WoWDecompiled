
void CMapDoodad_UpdateAabbOrGridA4(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  if (((DAT_00c89f10 & 1) != 0) || (uVar2 = DAT_00c89f10, DAT_00c89f10 == 0)) {
    uVar2 = 0;
  }
  while ((uVar7 = uVar2, (uVar7 & 1) == 0 && (uVar7 != 0))) {
    uVar2 = *(uint *)(DAT_00c89f08 + 4 + uVar7);
    if ((*(int *)(uVar7 + 0x88) == 0) || (iVar5 = CM2Model_RequireLoadedChildren(0,0), iVar5 != 0)) {
      CMapDoodad_StoreBoundsFromM2();
      if (((*(byte *)(uVar7 + 0xc) & 2) == 0) && (cVar4 = WorldXy_ReturnFineGridBit(), cVar4 != '\0')) {
        *(undefined4 *)(uVar7 + 0xa4) = DAT_00810a64;
      }
      Aabb_RaiseZAlongPlus20();
      *(byte *)(uVar7 + 0xc) = *(byte *)(uVar7 + 0xc) | 0x81;
      iVar5 = *(int *)(uVar7 + 0x16c);
      piVar1 = (int *)(uVar7 + 0x16c);
      if (iVar5 != 0) {
        uVar3 = *(uint *)(uVar7 + 0x170);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar6 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar5 + 4)));
        }
        else {
          piVar6 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar6 = iVar5;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar7 + 0x170);
        *piVar1 = 0;
        *(undefined4 *)(uVar7 + 0x170) = 0;
      }
    }
  }
  return;
}

