
void PetitionCache_AllocHashNode(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x13f8,s___AUDBCACHEHASH___DBCache_VCGPet_00856238,0xfffffffe,
                         param_3 | 8);
  if (param_3 == 0) {
    param_3 = 0;
    piVar6 = param_1 + 1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined1 *)(param_3 + 0x28) = 0;
    *(undefined1 *)(param_3 + 0x128) = 0;
    *(undefined4 *)(param_3 + 0x1128) = 0;
    *(undefined4 *)(param_3 + 0x112c) = 0;
    *(undefined4 *)(param_3 + 0x1130) = 0;
    *(undefined4 *)(param_3 + 0x1134) = 0;
    *(undefined4 *)(param_3 + 0x1138) = 0;
    *(undefined4 *)(param_3 + 0x113c) = 0;
    *(undefined4 *)(param_3 + 0x1140) = 0;
    *(undefined4 *)(param_3 + 0x1144) = 0;
    *(undefined2 *)(param_3 + 0x1148) = 0;
    *(undefined4 *)(param_3 + 0x1150) = 0;
    *(undefined4 *)(param_3 + 0x114c) = 0;
    puVar2 = (undefined1 *)(param_3 + 0x1154);
    iVar5 = 10;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x40;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(undefined4 *)(param_3 + 0x13d4) = 0;
    *(undefined4 *)(param_3 + 0x13d8) = 0;
    *(undefined4 *)(param_3 + 0x13ec) = 0;
    *(undefined4 *)(param_3 + 0x13f0) = 0;
    uVar1 = param_3 + 0x13ec;
    *(uint *)uVar1 = uVar1;
    *(uint *)(param_3 + 0x13f0) = uVar1 | 1;
    *(undefined4 *)(param_3 + 0x13e8) = 0;
    puVar4 = (undefined4 *)(param_3 + 0x18);
    for (iVar5 = 0x4f2; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(param_3 + 0x13e4) = 0;
    *(undefined1 *)(param_3 + 0x13f4) = 0;
    *(undefined1 *)(param_3 + 0x13f5) = 0;
    piVar6 = (int *)(*param_1 + param_3);
  }
  if (*piVar6 != 0) {
    piVar3 = (int *)PetitionCache_PrevLink(0xffffffff);
    *piVar3 = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  *piVar6 = (int)(param_1 + 1);
  piVar6[1] = param_1[2];
  puVar4 = (undefined4 *)PetitionCache_PrevLink(*param_1);
  *puVar4 = piVar6;
  param_1[2] = param_3;
  return;
}

