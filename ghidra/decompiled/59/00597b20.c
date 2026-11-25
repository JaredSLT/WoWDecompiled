
int __fastcall CGxShaderParam_InitEmptyLinks(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar1 = param_1 + 0xac;
  *(uint *)uVar1 = uVar1;
  *(uint *)(param_1 + 0xb0) = uVar1 | 1;
  *(undefined4 *)(param_1 + 0xa8) = 0xdddddddd;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  puVar2 = (undefined4 *)(param_1 + 0xc0);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *puVar2 = puVar2;
  *(undefined4 *)(param_1 + 0xbc) = 0xdddddddd;
  *(uint *)(param_1 + 0xc4) = (uint)puVar2 | 1;
  if (*(int *)(param_1 + 0xa8) != 0xa0) {
    uVar1 = param_1 + 0xac;
    while (((*(uint *)(param_1 + 0xb0) & 1) == 0 && (*(uint *)(param_1 + 0xb0) != 0))) {
      CGxShaderParam_UnlinkNode();
    }
    *(uint *)uVar1 = uVar1;
    *(undefined4 *)(param_1 + 0xa8) = 0xa0;
    *(uint *)(param_1 + 0xb0) = uVar1 | 1;
  }
  if (*(int *)(param_1 + 0xbc) != 0xb4) {
    uVar1 = param_1 + 0xc0;
    while ((uVar3 = *(uint *)(param_1 + 0xc4), (uVar3 & 1) == 0 && (uVar3 != 0))) {
      piVar5 = (int *)(*(int *)(param_1 + 0xbc) + uVar3);
      if (*piVar5 != 0) {
        piVar4 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
        *piVar4 = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
    }
    *(uint *)uVar1 = uVar1;
    *(undefined4 *)(param_1 + 0xbc) = 0xb4;
    *(uint *)(param_1 + 0xc4) = uVar1 | 1;
  }
  return param_1;
}

