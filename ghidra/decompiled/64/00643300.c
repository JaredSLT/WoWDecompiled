
int __fastcall Ctor_Field2c_3c888889_Vt80e44c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  FillSixDwords_ffffffff_ThenZero();
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3c888889;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  uVar4 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar1 = param_1 + 0x50;
  *(uint *)uVar1 = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = 0xdddddddd;
  *(uint *)(param_1 + 0x54) = uVar1 | 1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined ***)(param_1 + 0x48) = &PTR_FUN_0080e44c;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(int *)(param_1 + 0x4c) != 0xc) {
    uVar1 = param_1 + 0x50;
    while ((uVar2 = *(uint *)(param_1 + 0x54), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + uVar2);
      piVar5 = (int *)(*(int *)(param_1 + 0x4c) + uVar2);
      if (iVar3 != 0) {
        uVar2 = piVar5[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)piVar5 + (uVar2 - *(int *)(iVar3 + 4))) = iVar3;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
        else {
          *(int *)(uVar2 & 0xfffffffe) = iVar3;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
      }
    }
    *(uint *)uVar1 = uVar1;
    *(undefined4 *)(param_1 + 0x4c) = 0xc;
    *(uint *)(param_1 + 0x54) = uVar1 | 1;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  return param_1;
}

