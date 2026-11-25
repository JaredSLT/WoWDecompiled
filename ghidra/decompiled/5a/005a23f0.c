
void __thiscall GfxObj_EnsureDepthStencil3a48(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_34 [24];
  uint local_1c;
  uint local_18;
  uint local_14 [4];
  
  piVar2 = *(int **)(param_1 + 0x3a48);
  piVar1 = (int *)(param_1 + 0x3a48);
  if (piVar2 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,local_34);
    if (((-1 < iVar4) && (param_2 <= local_1c)) && (param_3 <= local_18)) {
      return;
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
  }
  local_14[0] = 0x4b;
  local_14[1] = 0x4d;
  local_14[2] = 0x47;
  local_14[3] = 0;
  do {
    uVar3 = local_14[local_14[3]];
    iVar4 = CGxDeviceD3d_CheckDepthFormat(uVar3);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x74))
                (*(int **)(param_1 + 0x38a8),param_2,param_3,uVar3,0,0,0,piVar1,0);
    }
  } while ((*piVar1 == 0) && (local_14[3] = local_14[3] + 1, local_14[3] < 3));
  return;
}

