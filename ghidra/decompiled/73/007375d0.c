
undefined4 BZ2_bzDecompressInit(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Leaf_NoArg_ReturnOne();
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if (((param_1 != 0) && (((param_3 == 0 || (param_3 == 1)) && (-1 < param_2)))) && (param_2 < 5)) {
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
    *(int **)(param_1 + 0x20) = piVar2;
    piVar2[8] = 0;
    piVar2[7] = 0;
    piVar2[0x319] = 0;
    piVar2[1] = 10;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piVar2[0x315] = 0;
    piVar2[0x314] = 0;
    piVar2[0x313] = 0;
    piVar2[0xb] = 0;
    piVar2[0xc] = param_2;
    *(char *)(piVar2 + 10) = (char)param_3;
    return 0;
  }
  return 0xfffffffe;
}

