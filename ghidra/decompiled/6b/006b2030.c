
void __fastcall Unlink90ThenRelinkCb002c(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(param_1 + 0x90);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x94);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(param_1 + 0x94);
    *piVar3 = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (param_1 == 0) {
    piVar3 = (int *)&DAT_00cb002c;
  }
  else {
    piVar3 = (int *)(DAT_00cb0028 + param_1);
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00cb002c;
  piVar3[1] = *(int *)((int)DAT_00cb002c + 4);
  *(int *)((int)DAT_00cb002c + 4) = param_1;
  DAT_00cb002c = piVar3;
  thunk_ZeroThreeThenDrainSixAndPushCaffbc();
  return;
}

