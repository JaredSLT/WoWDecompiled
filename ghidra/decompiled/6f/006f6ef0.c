
void __fastcall lstate_close_state(int param_1)

{
  undefined4 uVar1;
  
  luaF_close();
  if (*(int *)(param_1 + 0x10) != 0) {
    lgc_sweepall_Mask100();
    luaS_freeall();
    uVar1 = luaM_realloc_(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20),0,
                         s_E__build_buildWoW_ENGINE_SOURCE__00871840,0x9a);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c) = uVar1;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = 0;
  }
  lstate_freestack();
  if (*(int *)(param_1 + 0x10) != 0) {
    lmemPool_destroy();
    luaM_realloc_(0xc0,0,s_E__build_buildWoW_ENGINE_SOURCE__00871840,0xa0);
  }
  lstate_freestate();
  return;
}

