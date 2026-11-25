
void __thiscall FontAtlas_WalkRowsStore200(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  iVar1 = in_stack_00000010;
  if ((param_1 != 2) && (param_1 != 0)) {
    in_stack_00000010 = *(int *)(in_stack_00000010 + 0x10);
    if (in_stack_00000010 != 0) {
      iVar3 = in_stack_00000010 << 4;
      do {
        uVar2 = *(uint *)(iVar3 + -4 + *(int *)(iVar1 + 0x14));
        if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
          uVar2 = 0;
        }
        for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
            uVar2 = *(uint *)(*(int *)(iVar3 + -0xc + *(int *)(iVar1 + 0x14)) + uVar2 + 4)) {
          FontGlyph_BlitCell_c2ba48(uVar2);
        }
        in_stack_00000010 = in_stack_00000010 + -1;
        iVar3 = iVar3 + -0x10;
      } while (in_stack_00000010 != 0);
    }
    *in_stack_00000014 = 0x200;
    *in_stack_00000018 = &DAT_00c2ba48;
  }
  return;
}

