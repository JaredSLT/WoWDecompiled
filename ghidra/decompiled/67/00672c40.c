
void CMapLight_DrainC7b2dcToFreelist(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if ((((uint)DAT_00c7b2dc & 1) != 0) || (puVar6 = DAT_00c7b2dc, DAT_00c7b2dc == (undefined4 *)0x0))
  {
    puVar6 = (undefined4 *)0x0;
  }
  while ((((uint)puVar6 & 1) == 0 && (puVar6 != (undefined4 *)0x0))) {
    puVar1 = *(undefined4 **)(DAT_00c7b2d4 + 4 + (int)puVar6);
    CMapLight_UnlinkBothListsThenRelease();
    piVar4 = puVar6 + 3;
    *puVar6 = 0;
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      uVar3 = puVar6[4];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(undefined4 *)(*piVar4 + 4) = puVar6[4];
      *piVar4 = 0;
      puVar6[4] = 0;
    }
    iVar2 = *(int *)(DAT_00c63184 + (int)puVar6);
    piVar4 = (int *)(DAT_00c63184 + (int)puVar6);
    if (iVar2 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    *piVar4 = (int)DAT_00c63188;
    piVar4[1] = DAT_00c63188[1];
    DAT_00c63188[1] = (int)puVar6;
    puVar6 = puVar1;
    DAT_00c63188 = piVar4;
  }
  return;
}

