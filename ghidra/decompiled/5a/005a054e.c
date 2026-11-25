
/* WARNING: Instruction at (ram,0x005a0556) overlaps instruction at (ram,0x005a0555)
    */

void __thiscall GfxShader_BindKind1OrClearFlag30(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 in_EAX;
  char *unaff_retaddr;
  int *piVar2;
  
  cVar1 = (char)in_EAX + (char)unaff_retaddr + 'Z';
  piVar2 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *(char *)((int)piVar2 + 0x5a) = *(char *)((int)piVar2 + 0x5a) + (char)((uint)unaff_retaddr >> 8);
  *unaff_retaddr = *unaff_retaddr + cVar1;
  *piVar2 = (int)(*piVar2 + (int)piVar2);
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *(char *)(piVar2 + -0x1bdbdbdc) = (char)piVar2[-0x1bdbdbdc] + (char)unaff_retaddr;
  if ((param_3 != 0) && (*(int *)(param_3 + 0x2c) != 0)) {
    if (*(int *)(param_3 + 0x20) == 0) {
      GfxShader_CreateKind1ViaVtbl1a8(param_3);
    }
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1ac))
              (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_3 + 0x20));
    Flag30_CallSlot8TwiceThenClear(param_3,1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1ac))(*(int **)(param_1 + 0x38a8),0);
  return;
}

