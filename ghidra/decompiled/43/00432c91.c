
void __fastcall TreeView_AddOrReplaceItemBitmap(int param_1)

{
  uint uVar1;
  HIMAGELIST himl;
  HWND pHVar2;
  uint uVar3;
  HDC pHVar4;
  HBITMAP pHVar5;
  HBITMAP pHVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int unaff_EBX;
  int unaff_EBP;
  bool in_ZF;
  
  if (!in_ZF) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (*(int *)(unaff_EBP + 0x10) != unaff_EBX) {
    SErr_SetCachedError(0x57);
    return;
  }
  pHVar4 = GetDC(*(HWND *)(param_1 + 0x14));
  *(HDC *)(unaff_EBP + -8) = pHVar4;
  pHVar5 = (HBITMAP)CreateDIBitmap_32bpp_NegHeight(*(undefined4 *)(unaff_EBP + 0x14),pHVar4);
  *(HBITMAP *)(unaff_EBP + 0xc) = pHVar5;
  pHVar6 = (HBITMAP)OsGui_CreateMaskBitmap(*(undefined4 *)(unaff_EBP + 0x14),pHVar4);
  himl = *(HIMAGELIST *)(param_1 + 0x2c);
  *(HBITMAP *)(unaff_EBP + 0x14) = pHVar6;
  iVar7 = ImageList_GetImageCount(himl);
  *(int *)(unaff_EBP + 0x10) = iVar7;
  if (*(int *)(unaff_EBP + 8) == 0) {
    if (iVar7 == 0) {
      ImageList_Add(*(HIMAGELIST *)(param_1 + 0x2c),pHVar5,pHVar6);
      goto LAB_00432e4c;
    }
    iVar7 = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + 8);
    pHVar2 = *(HWND *)(param_1 + 0x14);
    *(undefined4 *)(unaff_EBP + -0x30) = 0x22;
    SendMessageA(pHVar2,0x110c,0,unaff_EBP + -0x30);
    iVar7 = *(int *)(unaff_EBP + -0x18);
    if ((iVar7 < 1) || (*(int *)(unaff_EBP + 0x10) <= iVar7)) {
      iVar7 = *(int *)(param_1 + 0x34);
      if (iVar7 < 1) {
        iVar7 = ImageList_Add(*(HIMAGELIST *)(param_1 + 0x2c),pHVar5,pHVar6);
      }
      else {
        if (*(int *)(param_1 + 0x34) == 0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x34) * 4);
        }
        *(undefined4 *)(unaff_EBP + 0x10) = *puVar8;
        uVar1 = iVar7 - 1;
        if ((*(uint *)(param_1 + 0x34) < uVar1) && (*(uint *)(param_1 + 0x30) < uVar1)) {
          uVar9 = *(uint *)(param_1 + 0x3c);
          if (uVar9 == 0) {
            if (uVar1 < 0x40) {
              uVar9 = uVar1;
              for (uVar3 = iVar7 - 2U & uVar1; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
                uVar9 = uVar3;
              }
              if (uVar9 == 0) {
                uVar9 = 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x3c) = 0x40;
              uVar9 = 0x40;
            }
          }
          *(uint *)(unaff_EBP + -4) = uVar1;
          if (uVar1 % uVar9 == 0) {
            iVar7 = *(int *)(unaff_EBP + -4);
          }
          else {
            iVar7 = (uVar9 - uVar1 % uVar9) + uVar1;
          }
          PtrVec_H_SetCapExact(iVar7);
        }
        pHVar5 = *(HBITMAP *)(unaff_EBP + 0x14);
        pHVar6 = *(HBITMAP *)(unaff_EBP + 0xc);
        iVar7 = *(int *)(unaff_EBP + 0x10);
        *(uint *)(param_1 + 0x34) = uVar1;
        ImageList_Replace(*(HIMAGELIST *)(param_1 + 0x2c),iVar7,pHVar6,pHVar5);
        pHVar5 = *(HBITMAP *)(unaff_EBP + 0xc);
        pHVar6 = *(HBITMAP *)(unaff_EBP + 0x14);
        iVar7 = *(int *)(unaff_EBP + 0x10);
      }
      if (iVar7 != -1) {
        pHVar2 = *(HWND *)(param_1 + 0x14);
        *(int *)(unaff_EBP + -0x14) = iVar7;
        *(int *)(unaff_EBP + -0x18) = iVar7;
        *(undefined4 *)(unaff_EBP + -0x30) = 0x22;
        *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + 8);
        SendMessageA(pHVar2,0x110d,0,unaff_EBP + -0x30);
      }
      goto LAB_00432e4c;
    }
  }
  ImageList_Replace(*(HIMAGELIST *)(param_1 + 0x2c),iVar7,pHVar5,pHVar6);
  InvalidateRect_HwndPlus14(1);
LAB_00432e4c:
  DeleteObject(pHVar5);
  DeleteObject(pHVar6);
  ReleaseDC(*(HWND *)(param_1 + 0x14),*(HDC *)(unaff_EBP + -8));
  return;
}

