
void __thiscall GameObject_MoTransport_LinkRiderFlag(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)(param_2 + 8);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    uVar1 = *(uint *)(param_2 + 0xc);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(param_2 + 0xc);
    *piVar2 = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  if (param_2 == 0) {
    piVar2 = (int *)(param_1 + 0x18);
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + param_2);
  }
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  *piVar2 = iVar3;
  piVar2[1] = *(int *)(iVar3 + 4);
  *(int *)(iVar3 + 4) = param_2;
  *(int **)(param_1 + 0x18) = piVar2;
  if ((*(int *)(param_1 + 0x10) != 0) && (iVar3 = Collide_Walk138OrCall7103d0(), iVar3 != 0)) {
    return;
  }
  MoveFlag40_Or08000000();
  return;
}

