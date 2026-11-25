
void __fastcall LCDText_DrawWideAndInvert(int *param_1)

{
  LONG *pLVar1;
  int iVar2;
  undefined4 uVar3;
  HDC hDC;
  RECT *lprc;
  undefined1 local_214 [512];
  RECT local_14;
  
  local_14.left = 0;
  local_14.top = 0;
  pLVar1 = (LONG *)(**(code **)(*param_1 + 0x50))();
  local_14.right = *pLVar1;
  iVar2 = (**(code **)(*param_1 + 0x50))();
  local_14.bottom = *(LONG *)(iVar2 + 4);
  DecodeUtf8ToUtf16UntilNul(param_1 + 0xd,0x7fffffff,0,0);
  uVar3 = SStr_LenWide(local_214);
  uVar3 = LCDBitmap_ReadField14(local_214,uVar3,&local_14,param_1[0x50],param_1 + 0x52);
  (*(code *)PTR_FUN_008824c8)(uVar3);
  if (param_1[6] != 0) {
    lprc = &local_14;
    hDC = (HDC)LCDBitmap_ReadField14();
    InvertRect(hDC,lprc);
  }
  return;
}

