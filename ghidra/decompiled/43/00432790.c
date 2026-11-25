
void __fastcall TreeView_InitImageList16_SubclassWndProc(int param_1)

{
  HIMAGELIST lParam;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_404 [256];
  
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  piVar2 = (int *)(param_1 + 0x44);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  *(int *)(param_1 + 0x44) = param_1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1 + 0x14),0xfffffffc,OsGui_LButtonOrClassWndProc);
  lParam = ImageList_Create(0x10,0x10,0x21,1,1);
  *(HIMAGELIST *)(param_1 + 0x2c) = lParam;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1109,0,(LPARAM)lParam);
  puVar3 = local_404;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  ImageList_AddOrReplace16_Field2c(0,0x10,0x10,local_404);
  return;
}

