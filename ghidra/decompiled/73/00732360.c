
undefined4 __fastcall zlib_inflateSetDictionary(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) ||
     (*piVar1 != 10)) {
    return 0xfffffffe;
  }
  zlib_adler32(0);
  iVar2 = zlib_adler32(param_3);
  if (iVar2 != piVar1[5]) {
    return 0xfffffffd;
  }
  iVar2 = zlib_inflate_updatewindow();
  if (iVar2 != 0) {
    *piVar1 = 0x1c;
    return 0xfffffffc;
  }
  uVar4 = piVar1[8];
  if (uVar4 < param_3) {
    puVar5 = (undefined4 *)((int)param_2 + (param_3 - uVar4));
    puVar6 = (undefined4 *)piVar1[0xb];
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    piVar1[9] = piVar1[8];
    piVar1[3] = 1;
    return 0;
  }
  puVar5 = (undefined4 *)((piVar1[0xb] - param_3) + uVar4);
  for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  piVar1[9] = param_3;
  piVar1[3] = 1;
  return 0;
}

