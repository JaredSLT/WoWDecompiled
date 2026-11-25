
void __fastcall luaF_findupval(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x50);
  puVar2 = (undefined4 *)(param_1 + 0x50);
  while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 && (param_2 <= (uint)puVar1[2]))) {
    if (puVar1[2] == param_2) {
      return;
    }
    puVar2 = puVar1;
    puVar3 = (undefined4 *)*puVar1;
  }
  puVar3 = (undefined4 *)luaM_realloc_(0,0x20,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x38);
  *(undefined1 *)(puVar3 + 1) = 10;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  puVar3[2] = param_2;
  *puVar3 = *puVar2;
  *puVar2 = puVar3;
  return;
}

