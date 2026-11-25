
int __fastcall luaD_precall(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  piVar4 = param_2;
  if (*param_2 != 6) {
    piVar4 = (int *)luaD_tryfuncTM();
  }
  if (*(int *)(param_1 + 0x14) + 0x18 == *(int *)(param_1 + 0x24)) {
    luaD_growCI();
  }
  if (*(char *)(piVar4[2] + 6) == '\0') {
    iVar1 = *(int *)(piVar4[2] + 0xc);
    if (*(char *)(iVar1 + 0x46) != '\0') {
      lua_PushTableWithNCount(piVar4 + 4);
    }
    if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) <=
        (int)((uint)*(byte *)(iVar1 + 0x47) * 0x10)) {
      luaD_growstack();
    }
    iVar2 = *(int *)(param_1 + 0x14);
    *(int **)(param_1 + 0x14) = (int *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = (int)param_2 + *(int *)(param_1 + 0x1c) + (0x10 - iVar5);
    iVar5 = **(int **)(param_1 + 0x14);
    *(int *)(param_1 + 0xc) = iVar5;
    puVar7 = (undefined4 *)((uint)*(byte *)(iVar1 + 0x47) * 0x10 + iVar5);
    *(undefined4 **)(iVar2 + 0x1c) = puVar7;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 8;
    puVar6 = *(undefined4 **)(param_1 + 8);
    if (puVar6 < puVar7) {
      do {
        *(undefined4 **)(param_1 + 8) = puVar6 + 4;
        *puVar6 = 0;
        puVar6[1] = DAT_00ceeac0;
        puVar6 = *(undefined4 **)(param_1 + 8);
      } while (puVar6 < *(undefined4 **)(iVar2 + 0x1c));
    }
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0x1c);
    return 0;
  }
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x141) {
    luaD_growstack();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int **)(param_1 + 0x14) = (int *)(iVar1 + 0x18);
  *(int *)(iVar1 + 0x18) = (int)param_2 + *(int *)(param_1 + 0x1c) + (0x10 - iVar5);
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0x14);
  *(int *)(iVar1 + 0x1c) = *(int *)(param_1 + 8) + 0x140;
  *(undefined4 *)(iVar1 + 0x20) = 1;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    luaD_callhook(0xffffffff);
  }
  pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0xc) + -8) + 0xc);
  AssertCodePtrInText();
  iVar5 = (*pcVar3)();
  return *(int *)(param_1 + 8) + iVar5 * -0x10;
}

