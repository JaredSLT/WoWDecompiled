
undefined4 __fastcall Lua_yield(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_10;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(short *)(param_1 + 0x2e) != 0) {
    luaG_runerror(param_1,s_attempt_to_yield_across_metameth_0087180c);
  }
  if ((*(byte *)(iVar1 + 8) & 1) != 0) {
    if ((*(byte *)(iVar1 + -0x10) & 1) != 0) {
      luaG_runerror(param_1,s_cannot_yield_a_C_function_008717f0);
    }
    if (*(uint *)(param_1 + 0xc) < (uint)(*(int *)(param_1 + 8) + param_2 * -0x10)) {
      if (0 < param_2) {
        iVar3 = param_2 * -0x10;
        local_8 = 0;
        local_10 = param_2;
        do {
          puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3);
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + local_8);
          *puVar4 = *puVar2;
          puVar4[1] = puVar2[1];
          puVar4[2] = puVar2[2];
          puVar4[3] = puVar2[3];
          if (puVar2[1] == 0) {
            puVar4[1] = DAT_00ceeac0;
          }
          else if (DAT_00ceeac4 != 0) {
            DAT_00ceeac0 = puVar2[1];
          }
          local_8 = local_8 + 0x10;
          iVar3 = iVar3 + 0x10;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc) + param_2 * 0x10;
    }
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x10;
  return 0xffffffff;
}

