
void __thiscall GfxDev_ReleaseHandle20OnTwoLists(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x2680);
  if ((uVar2 & 1) == 0) goto joined_r0x005a01d2;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = *(uint *)(param_1 + 0x2658);
        if ((uVar2 & 1) == 0) goto joined_r0x005a0213;
        goto LAB_005a0215;
      }
      piVar1 = *(int **)(uVar2 + 0x20);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(uVar2 + 0x20) = 0;
      }
      uVar2 = *(uint *)(*(int *)(param_1 + 0x2678) + uVar2 + 4);
      if ((uVar2 & 1) != 0) break;
joined_r0x005a01d2:
    } while (uVar2 != 0);
  } while( true );
LAB_005a0215:
  uVar2 = 0;
  do {
    if ((uVar2 & 1) != 0) {
      return;
    }
    if (uVar2 == 0) {
      return;
    }
    piVar1 = *(int **)(uVar2 + 0x20);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(uVar2 + 0x20) = 0;
    }
    uVar2 = *(uint *)(*(int *)(param_1 + 0x2650) + uVar2 + 4);
    if ((uVar2 & 1) != 0) break;
joined_r0x005a0213:
  } while (uVar2 != 0);
  goto LAB_005a0215;
}

