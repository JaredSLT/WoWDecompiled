
void __thiscall CGxDeviceD3d_BuildTexLevelDesc(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_1c [12];
  undefined4 local_10;
  int local_c;
  int iStack_8;
  
  iVar4 = param_3;
  puVar2 = param_2;
  puVar5 = param_2;
  for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iStack_8 = param_1;
  if (*(char *)(param_3 + 7) == '\0') {
    *param_2 = *(undefined4 *)(param_3 + 0x10);
    param_2[1] = *(undefined4 *)(param_3 + 0x14);
    param_2[2] = *(undefined4 *)(&DAT_00809ec0 + *(int *)(param_3 + 0x24) * 4);
    if (*(char *)(param_3 + 0x2c) == '\0') {
      uVar3 = 1;
    }
    else {
      uVar3 = *(undefined4 *)(param_3 + 0x18);
    }
    param_2[3] = uVar3;
    param_2[0xc] = *(undefined4 *)(param_3 + 0x28);
  }
  else {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x38a4) + 0x20))
                      (*(int **)(param_1 + 0x38a4),0,local_1c);
    if (iVar6 < 0) {
      local_10 = *(undefined4 *)(param_1 + 0x3a30);
    }
    CGxDevice_ReturnPtr1ec();
    puVar2[8] = 1;
    uVar3 = TheTruncateItCalls();
    *puVar2 = uVar3;
    uVar3 = TheTruncateItCalls();
    puVar2[1] = uVar3;
    puVar2[2] = local_10;
    if (*(char *)(iVar4 + 0x2c) == '\0') {
      puVar2[3] = 1;
      puVar2[0xc] = 0;
    }
    else {
      puVar2[3] = *(undefined4 *)(iVar4 + 0x18);
      puVar2[0xc] = 0;
    }
  }
  puVar2[7] = *(undefined4 *)(iStack_8 + 0x3894);
  puVar2[6] = 1;
  puVar2[9] = 1;
  puVar2[10] = *(undefined4 *)(&DAT_00809ec0 + *(int *)(iVar4 + 0xc) * 4);
  puVar2[0xd] = (-(uint)(*(char *)(iVar4 + 0x2c) != '\0') & 0x80000001) + 0x80000000;
  uVar1 = *(uint *)(iVar4 + 0x1c);
  if (1 < uVar1) {
    puVar2[4] = uVar1;
    iVar4 = (**(code **)(**(int **)(iStack_8 + 0x38a4) + 0x2c))
                      (*(int **)(iStack_8 + 0x38a4),0,1,puVar2[2],*(undefined1 *)(iVar4 + 7),uVar1,
                       &param_2);
    if ((iVar4 < 0) || (puVar5 = param_2, param_2 < (undefined4 *)0x2)) {
      puVar5 = (undefined4 *)0x1;
    }
    local_c = (int)puVar5 + -1;
    iStack_8 = 0;
    uVar3 = TheTruncateItCalls();
    puVar2[5] = uVar3;
    return;
  }
  puVar2[0xb] = 1;
  return;
}

