
void __thiscall LCDText_FillMeasureAndDraw(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  HBRUSH pHVar3;
  HDC pHVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  RECT *pRVar7;
  HGDIOBJ pvVar8;
  COLORREF CVar9;
  undefined1 local_234 [512];
  RECT local_34;
  int local_24;
  int local_20;
  COLORREF local_1c;
  HGDIOBJ local_18;
  RECT local_14;
  
  iVar2 = (**(code **)(*param_1 + 0x58))();
  if (iVar2 == 2) {
    local_14.right = param_1[1];
    local_14.bottom = param_1[2];
    local_14.left = 0;
    local_14.top = 0;
    pHVar3 = GetStockObject(4);
    pRVar7 = &local_14;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    FillRect(pHVar4,pRVar7,pHVar3);
    local_34.right = param_1[9];
    local_34.bottom = param_1[10];
    local_34.left = 0;
    local_34.top = 0;
    pHVar3 = GetStockObject(4);
    pRVar7 = &local_34;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    FillRect(pHVar4,pRVar7,pHVar3);
  }
  if (param_1[0x4f] != 0) {
    iVar2 = 1;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    local_24 = SetMapMode(pHVar4,iVar2);
    iVar2 = (**(code **)(*param_1 + 0x58))();
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    local_20 = SetBkMode(pHVar4,iVar2);
    pvVar8 = (HGDIOBJ)param_1[0x4d];
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    local_18 = SelectObject(pHVar4,pvVar8);
    CVar9 = param_1[0x4e];
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    local_1c = SetTextColor(pHVar4,CVar9);
    if (param_1[0x51] != 0) {
      uVar1 = param_1[0x50];
      local_14.top = 0;
      local_14.left = 0;
      local_14.right = (**(code **)(*param_1 + 0x24))();
      local_14.bottom = (**(code **)(*param_1 + 0x28))();
      DecodeUtf8ToUtf16UntilNul(param_1 + 0xd,0x7fffffff,0,0);
      uVar5 = SStr_LenWide(local_234);
      uVar6 = LCDBitmap_ReadField14(local_234,uVar5,&local_14,uVar1 | 0x410,param_1 + 0x52);
      (*(code *)PTR_FUN_008824c8)(uVar6);
      uVar1 = param_1[0x50];
      param_1[0x58] = local_14.right;
      param_1[0x59] = local_14.bottom;
      local_14.top = 0;
      local_14.left = 0;
      local_14.right = (**(code **)(*param_1 + 0x24))();
      local_14.bottom = (**(code **)(*param_1 + 0x28))();
      uVar5 = LCDBitmap_ReadField14(local_234,uVar5,&local_14,uVar1 | 0x400,param_1 + 0x52);
      (*(code *)PTR_FUN_008824c8)(uVar5);
      param_1[0x5a] = local_14.right;
      param_1[0x5b] = local_14.bottom;
      param_1[0x51] = 0;
    }
    iVar2 = (**(code **)(*param_1 + 0x30))();
    if (iVar2 != 0) {
      LCDText_DrawWideAndInvert(param_2);
    }
    iVar2 = local_24;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    SetMapMode(pHVar4,iVar2);
    CVar9 = local_1c;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    SetTextColor(pHVar4,CVar9);
    iVar2 = local_20;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    SetBkMode(pHVar4,iVar2);
    pvVar8 = local_18;
    pHVar4 = (HDC)LCDBitmap_ReadField14();
    SelectObject(pHVar4,pvVar8);
  }
  return;
}

