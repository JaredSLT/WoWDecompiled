
undefined4 __thiscall CharacterComponent_CopyDisplay(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_14;
  int local_8;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    M2Model_Release();
  }
  puVar6 = (undefined4 *)(param_3 + 0x18);
  puVar7 = (undefined4 *)(param_1 + 0x18);
  for (iVar3 = 0x5b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(int *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 1;
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_3 + 0xb);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_3 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  puVar6 = (undefined4 *)(param_1 + 0x188);
  local_8 = 5;
  do {
    param_2 = 8;
    do {
      if (*(int *)((param_3 - param_1) + (int)puVar6) == 0) {
        *puVar6 = 0;
      }
      else {
        uVar1 = TCacheEntry_AddRef();
        *puVar6 = uVar1;
      }
      puVar6 = puVar6 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  piVar4 = (int *)(param_3 + 0x248);
  puVar6 = (undefined4 *)(param_1 + 0x228);
  local_14 = 10;
  do {
    local_8 = 8;
    piVar5 = piVar4;
    puVar7 = puVar6;
    do {
      if (*piVar5 == 0) {
        *puVar7 = 0;
        *(undefined4 *)((param_1 - param_3) + (int)piVar5) = 0;
      }
      else {
        uVar1 = TCacheEntry_AddRef();
        *puVar7 = uVar1;
        *(int *)((param_1 - param_3) + (int)piVar5) = *piVar5;
      }
      puVar7 = puVar7 + 1;
      piVar5 = piVar5 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    puVar6 = puVar6 + 0x10;
    piVar4 = piVar4 + 0x10;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar6 = (undefined4 *)(param_3 + 0x4a8);
  puVar7 = (undefined4 *)(param_1 + 0x4a8);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(param_1 + 0x4d8) = *(undefined4 *)(param_3 + 0x4d8);
  *(undefined4 *)(param_1 + 0x4dc) = *(undefined4 *)(param_3 + 0x4dc);
  uVar1 = *(undefined4 *)(param_3 + 0x4e0);
  *(undefined4 *)(param_1 + 0x4e0) = uVar1;
  uVar2 = (undefined3)((uint)uVar1 >> 8);
  if ((*(char *)(param_1 + 0x3c) == '\0') && (*(int *)(param_1 + 0x184) != 0)) {
    Fastcall_ReleaseAndDeleteAtZero();
    *(undefined4 *)(param_1 + 0x184) = 0;
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

