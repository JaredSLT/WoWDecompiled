
undefined4 Zero0x4a_Store410_IfArgZero(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    iVar1 = Code_8d810c04();
    puVar3 = param_3;
    for (iVar2 = 0x4a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    param_3[0x49] = *(undefined4 *)(iVar1 + 4);
    param_3[0x45] = *(undefined4 *)(iVar1 + 0x10);
    *param_2 = 0xffffffff;
    return 1;
  }
  return 0;
}

