
void __fastcall luaS_newudata(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           luaM_realloc_(0,param_2 + 0x10,s_E__build_buildWoW_ENGINE_SOURCE__00871a48,0x5c);
  puVar1[3] = param_2;
  *(undefined1 *)((int)puVar1 + 5) = 2;
  *(undefined1 *)(puVar1 + 1) = 7;
  puVar1[2] = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48);
  *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
  *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x14) = puVar1;
  return;
}

