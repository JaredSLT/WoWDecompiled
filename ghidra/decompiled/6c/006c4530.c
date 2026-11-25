
void __thiscall CMapObjGroup_BindFlaggedSpans(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((uVar2 & 0x200) != 0) {
    *(int *)(param_1 + 0xe4) = param_2 + 8;
    *(uint *)(param_1 + 0x140) = *(uint *)(param_2 + 4) >> 1;
    param_2 = param_2 + 8 + *(int *)(param_2 + 4);
  }
  if ((uVar2 & 0x800) != 0) {
    *(int *)(param_1 + 0xe8) = param_2 + 8;
    *(uint *)(param_1 + 0x144) = *(uint *)(param_2 + 4) >> 1;
    param_2 = param_2 + 8 + *(int *)(param_2 + 4);
  }
  if ((uVar2 & 1) != 0) {
    puVar1 = (uint *)(param_2 + 4);
    iVar3 = param_2 + 8;
    iVar4 = iVar3 + *puVar1;
    uVar2 = *(uint *)(iVar4 + 4);
    iVar4 = iVar4 + 8;
    param_2 = iVar4 + uVar2;
    CopySixDwords_InitHeader12(iVar3,*puVar1 >> 4,iVar4,uVar2 >> 1,param_1 + 0x14);
  }
  if ((*(uint *)(param_1 + 0x10) & 0x400) != 0) {
    iVar4 = *(int *)(param_2 + 0xc + *(int *)(param_2 + 4));
    iVar3 = param_2 + 8 + *(int *)(param_2 + 4);
    iVar3 = iVar3 + iVar4 + 0x10 + *(int *)(iVar3 + 0xc + iVar4);
    param_2 = iVar3 + 8 + *(int *)(iVar3 + 4);
  }
  if ((*(uint *)(param_1 + 0x10) & 4) != 0) {
    *(int *)(param_1 + 0xf4) = param_2 + 8;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_2 + 4) >> 2;
    param_2 = param_2 + 8 + *(int *)(param_2 + 4);
    if (DAT_00ca8064 == '\0') {
      PaintTriAlphaFFUnlessFlagBit0_124();
    }
  }
  if ((*(uint *)(param_1 + 0x10) & 0x1000) != 0) {
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 0x114) = *(undefined2 *)(param_2 + 0x24);
    *(int *)(param_1 + 0x118) = param_2 + 0x26;
    param_2 = param_2 + 0x26 + *(int *)(param_1 + 0xfc) * *(int *)(param_1 + 0xf8) * 8;
    *(int *)(param_1 + 0x11c) = param_2;
    param_2 = param_2 + *(int *)(param_1 + 0x104) * *(int *)(param_1 + 0x100);
    CMapObjGroup_VertArray_SetCount();
    Grid_WriteSteppedHeights();
  }
  if ((*(uint *)(param_1 + 0x10) & 0x20000) != 0) {
    *(int *)(param_1 + 0xcc) = param_2 + 8;
    *(uint *)(param_1 + 300) = *(uint *)(param_2 + 4) >> 1;
    *(int *)(param_1 + 0xe0) = param_2 + 0x10 + *(int *)(param_2 + 4);
    if ((DAT_00c96304 != '\0') && (uVar2 = 0, *(int *)(param_1 + 0x13c) != 0)) {
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + 0xc + *(int *)(param_1 + 0xdc)) =
             *(undefined4 *)(*(int *)(param_1 + 0xe0) + uVar2 * 8);
        *(undefined2 *)(iVar3 + 0x10 + *(int *)(param_1 + 0xdc)) =
             *(undefined2 *)(*(int *)(param_1 + 0xe0) + 4 + uVar2 * 8);
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x18;
      } while (uVar2 < *(uint *)(param_1 + 0x13c));
    }
  }
  return;
}

