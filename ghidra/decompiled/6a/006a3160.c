
void CMapObj_FreeNodesIfField1c8Zero(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  if (((DAT_00ca8044 & 1) != 0) || (uVar3 = DAT_00ca8044, DAT_00ca8044 == 0)) {
    uVar3 = 0;
  }
  while ((uVar4 = uVar3, (uVar4 & 1) == 0 && (uVar4 != 0))) {
    local_8 = *(uint *)(DAT_00ca803c + 4 + uVar4);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    uVar3 = local_8;
    if (*(int *)(uVar4 + 0x1c8) == 0) {
      if (*(int *)(uVar4 + 0xc) != 0) {
        iVar2 = *(int *)(uVar4 + 8);
        piVar1 = (int *)(uVar4 + 8);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(uVar4 + 0xc);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar4 + 0xc);
          *piVar1 = 0;
          *(undefined4 *)(uVar4 + 0xc) = 0;
        }
        iVar2 = *(int *)(uVar4 + 0x10);
        piVar1 = (int *)(uVar4 + 0x10);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(uVar4 + 0x14);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar4 + 0x14);
          *piVar1 = 0;
          *(undefined4 *)(uVar4 + 0x14) = 0;
        }
      }
      MapObj_Unlink1b8ReleaseAndFree();
      uVar3 = local_8;
    }
  }
  return;
}

