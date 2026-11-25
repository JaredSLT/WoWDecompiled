
void __fastcall Unit_C_DetachNameplate(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0xe60);
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x4dc);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar2 + 0x4e0);
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar4 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar2 + 0x4e0);
      *piVar1 = 0;
      *(undefined4 *)(iVar2 + 0x4e0) = 0;
    }
    *piVar1 = (int)DAT_00c4d91c;
    *(int *)(iVar2 + 0x4e0) = DAT_00c4d91c[1];
    DAT_00c4d91c[1] = iVar2;
    piVar5 = *(int **)(param_1 + 0xe60);
    DAT_00c4d91c = piVar1;
    piVar5[0x34] = 0;
    (**(code **)(*piVar5 + 0x84))();
    *(undefined4 *)(param_1 + 0xe60) = 0;
  }
  return;
}

