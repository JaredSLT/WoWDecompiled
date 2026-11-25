
undefined4 * __thiscall Minigame_C_Create(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x70,s_E__build_buildWoW_WoW_Source_Min_00874020,0x22,0);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    puVar1[2] = 1;
    *puVar1 = &PTR_FUN_008126b4;
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    puVar1[2] = 1;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(undefined1 *)(puVar1 + 10) = 0;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
    puVar3 = (undefined4 *)((int)puVar1 + 0x2a);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return puVar1;
}

