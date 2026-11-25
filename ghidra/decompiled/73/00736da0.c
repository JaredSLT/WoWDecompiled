
undefined4 BZ2_bzCompressInit_nblock_100000(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  
  iVar1 = Leaf_NoArg_ReturnOne();
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if ((((param_1 != 0) && (0 < param_2)) && (param_2 < 10)) && ((-1 < param_4 && (param_4 < 0xfb))))
  {
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = items_times_size_malloc_cb24;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      *(code **)(param_1 + 0x28) = BZ2_default_bzfree_skip_null;
    }
    piVar2 = (int *)(**(code **)(param_1 + 0x24))(1);
    if (piVar2 == (int *)0x0) {
      return 0xfffffffd;
    }
    *piVar2 = param_1;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
    iVar1 = (**(code **)(param_1 + 0x24))(1);
    piVar2[4] = iVar1;
    iVar1 = (**(code **)(param_1 + 0x24))(1);
    piVar2[5] = iVar1;
    iVar3 = (**(code **)(param_1 + 0x24))(1);
    iVar1 = piVar2[4];
    piVar2[6] = iVar3;
    if (iVar1 != 0) {
      if ((piVar2[5] != 0) && (iVar3 != 0)) {
        piVar2[2] = 2;
        piVar2[1] = 2;
        piVar2[0x9c] = unaff_EBP;
        piVar2[0x9a] = unaff_EBX;
        piVar2[9] = piVar2[5];
        piVar2[0x9b] = 0;
        piVar2[0x99] = 0;
        piVar2[0xc] = unaff_retaddr;
        piVar2[10] = iVar1;
        piVar2[0xb] = 0;
        piVar2[8] = iVar1;
        piVar2[0x12] = param_2 * 100000 + -0x13;
        *(int **)(param_1 + 0x20) = piVar2;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        Code_c7413400();
        Code_8bd133c0();
        return 0;
      }
      if (iVar1 != 0) {
        (**(code **)(param_1 + 0x28))();
      }
    }
    if (piVar2[5] != 0) {
      (**(code **)(param_1 + 0x28))();
    }
    if (piVar2[6] != 0) {
      (**(code **)(param_1 + 0x28))();
    }
    (**(code **)(param_1 + 0x28))();
    return 0xfffffffd;
  }
  return 0xfffffffe;
}

