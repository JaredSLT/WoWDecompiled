
void __thiscall CGxDeviceOpenGl_LoadTexMatSlot0to2(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_8c [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c [8];
  undefined4 local_2c;
  undefined4 local_28;
  int local_c;
  int local_8;
  
  uVar5 = 0;
  local_8 = param_1;
  CGxDeviceOpenGl_LoadArbFp1_ReadSlotOrError();
  if (param_2 == 0) {
    piVar1 = (int *)(param_1 + 0x1bd8);
    iVar3 = **(int **)(param_1 + 0x38a8);
    if ((*(byte *)(param_1 + 0x1ce0 + *(int *)(param_1 + 0x1bd8) * 4) & 1) != 0) {
      (**(code **)(iVar3 + 0xb0))
                (*(undefined4 *)(param_1 + 0x38a8),0x10,piVar1 + *piVar1 * 0x10 + 2);
      goto LAB_005a1655;
    }
    (**(code **)(iVar3 + 0xb0))(*(int **)(param_1 + 0x38a8),0x10,piVar1 + *piVar1 * 0x10 + 2);
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        TheProduct(*(int *)(param_1 + 0x1200) * 0x40 + param_1 + 0x1208);
        (**(code **)(**(int **)(param_1 + 0x38a8) + 0xb0))
                  (*(int **)(param_1 + 0x38a8),0x12,local_4c);
        uVar5 = 0x103;
      }
      goto LAB_005a1655;
    }
    TheProduct(*(int *)(param_1 + 0x10e8) * 0x40 + param_1 + 0x10f0);
    puVar4 = local_8c;
    puVar6 = local_4c;
    for (iVar3 = 0x10; iVar2 = local_8, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    CGxDeviceOpenGl_LoadArbFp1_ReadSlot(0x30,&local_c);
    if (local_c == 0) {
      local_2c = local_5c;
      local_28 = local_58;
    }
    (**(code **)(**(int **)(iVar2 + 0x38a8) + 0xb0))(*(int **)(iVar2 + 0x38a8),0x11,local_4c);
    param_1 = local_8;
  }
  uVar5 = 3;
LAB_005a1655:
  GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x2a,uVar5);
  param_1 = param_2 * 0x118 + param_1;
  *(undefined1 *)(param_1 + 0xfd4) = 0;
  *(undefined1 *)(param_1 + 0x1bdc) = 0;
  return;
}

