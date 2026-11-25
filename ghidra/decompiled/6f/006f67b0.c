
void __fastcall Lua_resume(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == *(int *)(param_1 + 0x28)) {
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc) >> 4 <= *param_2) {
      luaG_runerror(param_1,s_cannot_resume_dead_coroutine_008717d0);
    }
    luaD_precall();
  }
  else {
    uVar1 = *(uint *)(iVar2 + 8);
    if ((uVar1 & 0x10) == 0) {
      luaG_runerror(param_1,s_cannot_resume_non_suspended_coro_008717a8);
    }
    else if ((uVar1 & 1) == 0) {
      *(uint *)(iVar2 + 8) = uVar1 & 0xffffffef;
    }
    else {
      uVar1 = *(uint *)(*(int *)(iVar2 + -0xc) + -4);
      luaD_poscall(*(int *)(param_1 + 8) + *param_2 * -0x10);
      if (-1 < (int)((uVar1 >> 6 & 0x1ff) - 1)) {
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
      }
    }
  }
  iVar2 = luaV_execute();
  if (iVar2 != 0) {
    luaD_poscall(iVar2);
  }
  return;
}

