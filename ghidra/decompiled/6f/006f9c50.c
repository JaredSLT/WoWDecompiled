
void __fastcall luaS_resize(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_c;
  
  puVar3 = (undefined4 *)
           luaM_realloc_(0,param_2 * 4,s_E__build_buildWoW_ENGINE_SOURCE__00871a48,0x1c);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = param_2;
  puVar6 = puVar3;
  if (0 < param_2) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  local_c = 0;
  if (0 < *(int *)(iVar1 + 0xc)) {
    do {
      puVar6 = *(undefined4 **)(*(int *)(iVar1 + 4) + local_c * 4);
      while (puVar6 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar6;
        uVar5 = puVar6[2] & param_2 - 1U;
        *puVar6 = puVar3[uVar5];
        puVar3[uVar5] = puVar6;
        puVar6 = puVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(iVar1 + 0xc));
  }
  luaM_realloc_(*(int *)(iVar1 + 0xc) << 2,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a48,0x2d);
  *(int *)(iVar1 + 0xc) = param_2;
  *(int *)(iVar1 + 4) = (int)puVar3;
  return;
}

