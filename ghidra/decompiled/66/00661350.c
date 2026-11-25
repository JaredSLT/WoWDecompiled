
undefined4 BitIn_ExpandThenUnlink203(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *extraout_EDX;
  int iVar5;
  int local_a34;
  int local_a30;
  int *local_a2c;
  int local_a24;
  int *local_a20;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  
  Crt_chkstk_Probe();
  puStack_14 = (undefined1 *)param_1;
  uStack_18 = 0x661370;
  BitCursor_PrimeDword20();
  puStack_14 = (undefined1 *)0x66137b;
  Clear203_ThenZero80Stride12_At3474();
  uStack_18 = *extraout_EDX;
  puStack_14 = &stack0xfffffff0;
  uStack_20 = 0x66138e;
  uVar1 = BitIn_ExpandLiteralsTo100();
  *extraout_EDX = uVar1;
  while ((piVar3 = local_a20, ((uint)local_a20 & 1) == 0 && (local_a20 != (int *)0x0))) {
    if (*local_a20 != 0) {
      puStack_14 = (undefined1 *)0xffffffff;
      uStack_18 = 0x6613ae;
      piVar2 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2();
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  if (local_a24 != 0) {
    puStack_14 = (undefined1 *)0xffffffff;
    uStack_18 = 0x6613d6;
    piVar3 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2();
    *piVar3 = local_a24;
    *(int **)(local_a24 + 4) = local_a20;
    local_a24 = 0;
    local_a20 = (int *)0x0;
  }
  while ((piVar3 = local_a2c, ((uint)local_a2c & 1) == 0 && (local_a2c != (int *)0x0))) {
    if (*local_a2c != 0) {
      puStack_14 = (undefined1 *)0xffffffff;
      uStack_18 = 0x661416;
      piVar2 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2();
      *piVar2 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  if (local_a30 != 0) {
    puStack_14 = (undefined1 *)0xffffffff;
    uStack_18 = 0x66143e;
    piVar3 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2();
    *piVar3 = local_a30;
    *(int **)(local_a30 + 4) = local_a2c;
    local_a30 = 0;
    local_a2c = (int *)0x0;
  }
  iVar5 = 0x203;
  piVar3 = &local_a34;
  do {
    piVar2 = piVar3 + -6;
    if (piVar3[-6] != 0) {
      puStack_14 = (undefined1 *)0xffffffff;
      uStack_18 = 0x661483;
      piVar4 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2();
      *piVar4 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar3[-5];
      *piVar2 = 0;
      piVar3[-5] = 0;
    }
    iVar5 = iVar5 + -1;
    piVar3 = piVar2;
  } while (iVar5 != 0);
  return 1;
}

