
void __fastcall CSimpleEditBox_FlushLayoutDirty(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x31c);
  if ((uVar1 & 4) != 0) {
    if (*(int *)(param_1 + 0x348) <= *(int *)(param_1 + 0x36c)) {
      iVar2 = *(int *)(param_1 + 0x348) + *(int *)(param_1 + 0x34c);
      if ((*(int *)(param_1 + 0x36c) <= iVar2) &&
         (((*(int *)(param_1 + 0x3cc) == 0 || (*(int *)(param_1 + 0x3d4) == 0)) ||
          (*(int *)(param_1 + 0x3dc) <= iVar2)))) goto LAB_0077d43c;
    }
    *(uint *)(param_1 + 0x31c) = uVar1 | 1;
  }
LAB_0077d43c:
  if ((*(byte *)(param_1 + 0x31c) & 1) != 0) {
    CSimpleEditBox_LayoutText();
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) & 0xfffffffe;
  }
  if ((*(byte *)(param_1 + 0x31c) & 2) != 0) {
    CSimpleEditBox_AnchorHighlightTextures();
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) & 0xfffffffd;
  }
  if ((*(byte *)(param_1 + 0x31c) & 4) != 0) {
    CSimpleEditBox_UpdateCursor();
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) & 0xfffffffb;
  }
  if ((uVar1 & 1) != 0) {
    if (*(int *)(param_1 + 0x418) != 0) {
      FrameScript_PushObjectCallHandler(param_1 + 0x418);
    }
    if (*(int **)(param_1 + 0x3c0) != (int *)0x0) {
      local_c = *(undefined4 *)(param_1 + 0x3bc);
      local_10 = 0;
      local_14 = &PTR_FUN_0081c898;
      local_8 = param_1;
      (**(code **)(**(int **)(param_1 + 0x3c0) + 0x10))(&local_14);
    }
  }
  return;
}

