
void __thiscall LCDGfx_ClipPaintChildList(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  HRGN ho;
  HDC pHVar6;
  uint uVar7;
  LONG x;
  LONG y;
  tagPOINT *lppt;
  LPPOINT ptVar8;
  HRGN pHVar9;
  tagPOINT local_14;
  int *local_c;
  uint local_8;
  
  uVar7 = *(uint *)(param_1 + 0x3c);
  if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
    uVar7 = 0;
  }
  for (; ((uVar7 & 1) == 0 && (uVar7 != 0)); uVar7 = *(uint *)(uVar7 + 4)) {
    piVar1 = *(int **)(uVar7 + 8);
    local_8 = uVar7;
    iVar2 = (**(code **)(*piVar1 + 0x30))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x14))();
      local_c = (int *)(**(code **)(*piVar1 + 0x14))();
      iVar2 = (**(code **)(*piVar1 + 0x14))();
      iVar4 = (**(code **)(*piVar1 + 0x28))();
      iVar4 = iVar4 + *(int *)(iVar2 + 4);
      iVar2 = (**(code **)(*piVar1 + 0x24))();
      iVar2 = iVar2 + *piVar3;
      iVar5 = (**(code **)(*piVar1 + 0x14))();
      ho = CreateRectRgn(*local_c,*(int *)(iVar5 + 4),iVar2,iVar4);
      pHVar9 = ho;
      pHVar6 = (HDC)LCDBitmap_ReadField14();
      SelectClipRgn(pHVar6,pHVar9);
      DeleteObject(ho);
      local_14.x = 0;
      local_14.y = 0;
      piVar3 = (int *)(**(code **)(*piVar1 + 0x14))();
      lppt = &local_14;
      iVar2 = (**(code **)(*piVar1 + 0x14))();
      iVar2 = *(int *)(iVar2 + 4);
      iVar4 = *piVar3;
      pHVar6 = (HDC)LCDBitmap_ReadField14();
      SetViewportOrgEx(pHVar6,iVar4,iVar2,lppt);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x44))();
      ptVar8 = (LPPOINT)0x0;
      iVar2 = (**(code **)(*piVar1 + 0x44))();
      iVar2 = *(int *)(iVar2 + 4);
      iVar4 = *piVar3;
      pHVar6 = (HDC)LCDBitmap_ReadField14();
      OffsetViewportOrgEx(pHVar6,iVar4,iVar2,ptVar8);
      (**(code **)(*piVar1 + 100))(param_2);
      pHVar9 = (HRGN)0x0;
      pHVar6 = (HDC)LCDBitmap_ReadField14();
      SelectClipRgn(pHVar6,pHVar9);
      ptVar8 = (LPPOINT)0x0;
      x = local_14.x;
      y = local_14.y;
      pHVar6 = (HDC)LCDBitmap_ReadField14();
      SetViewportOrgEx(pHVar6,x,y,ptVar8);
      ptVar8 = (LPPOINT)0x0;
      iVar4 = 0;
      iVar2 = 0;
      pHVar6 = (HDC)LCDBitmap_ReadField14();
      OffsetViewportOrgEx(pHVar6,iVar2,iVar4,ptVar8);
      uVar7 = local_8;
    }
  }
  return;
}

