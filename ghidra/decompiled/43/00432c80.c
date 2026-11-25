
void __thiscall ImageList_AddOrReplace16_Field2c(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  HDC pHVar2;
  HBITMAP hbmImage;
  HBITMAP hbmMask;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_1c;
  int iStack_18;
  HDC pHStack_c;
  uint uStack_8;
  
  if (param_3 != 0x10) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_4 != 0x10) {
    SErr_SetCachedError(0x57);
    return;
  }
  pHVar2 = GetDC(*(HWND *)(param_1 + 0x14));
  pHStack_c = pHVar2;
  hbmImage = (HBITMAP)CreateDIBitmap_32bpp_NegHeight(param_5,pHVar2);
  hbmMask = (HBITMAP)OsGui_CreateMaskBitmap(param_5,pHVar2);
  iVar3 = ImageList_GetImageCount(*(HIMAGELIST *)(param_1 + 0x2c));
  if (param_2 == 0) {
    if (iVar3 == 0) {
      ImageList_Add(*(HIMAGELIST *)(param_1 + 0x2c),hbmImage,hbmMask);
      goto LAB_00432e4c;
    }
    iVar5 = 0;
  }
  else {
    iStack_30 = param_2;
    uStack_34 = 0x22;
    SendMessageA(*(HWND *)(param_1 + 0x14),0x110c,0,(LPARAM)&uStack_34);
    if ((iStack_1c < 1) || (iVar5 = iStack_1c, iVar3 <= iStack_1c)) {
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 < 1) {
        iVar5 = ImageList_Add(*(HIMAGELIST *)(param_1 + 0x2c),hbmImage,hbmMask);
      }
      else {
        if (*(int *)(param_1 + 0x34) == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x34) * 4);
        }
        iVar5 = *piVar4;
        uVar1 = iVar3 - 1;
        if ((*(uint *)(param_1 + 0x34) < uVar1) && (*(uint *)(param_1 + 0x30) < uVar1)) {
          uVar6 = *(uint *)(param_1 + 0x3c);
          if (uVar6 == 0) {
            if (uVar1 < 0x40) {
              uVar6 = uVar1;
              for (uVar7 = iVar3 - 2U & uVar1; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
                uVar6 = uVar7;
              }
              if (uVar6 == 0) {
                uVar6 = 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x3c) = 0x40;
              uVar6 = 0x40;
            }
          }
          uVar7 = uVar1;
          if (uVar1 % uVar6 != 0) {
            uVar7 = (uVar6 - uVar1 % uVar6) + uVar1;
          }
          uStack_8 = uVar1;
          PtrVec_H_SetCapExact(uVar7);
        }
        *(uint *)(param_1 + 0x34) = uVar1;
        ImageList_Replace(*(HIMAGELIST *)(param_1 + 0x2c),iVar5,hbmImage,hbmMask);
      }
      if (iVar5 != -1) {
        uStack_34 = 0x22;
        iStack_30 = param_2;
        iStack_1c = iVar5;
        iStack_18 = iVar5;
        SendMessageA(*(HWND *)(param_1 + 0x14),0x110d,0,(LPARAM)&uStack_34);
      }
      goto LAB_00432e4c;
    }
  }
  ImageList_Replace(*(HIMAGELIST *)(param_1 + 0x2c),iVar5,hbmImage,hbmMask);
  InvalidateRect_HwndPlus14(1);
LAB_00432e4c:
  DeleteObject(hbmImage);
  DeleteObject(hbmMask);
  ReleaseDC(*(HWND *)(param_1 + 0x14),pHStack_c);
  return;
}

