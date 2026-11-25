
undefined4 __fastcall PairTable801640_LookupThird(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  while ((param_2 != *(int *)((int)&DAT_00801640 + uVar1) ||
         (param_1 != *(int *)((int)&DAT_00801644 + uVar1)))) {
    uVar1 = uVar1 + 0xc;
    iVar2 = iVar2 + 1;
    if (0xd7 < uVar1) {
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(&UNK_00801648 + iVar2 * 0xc);
}

