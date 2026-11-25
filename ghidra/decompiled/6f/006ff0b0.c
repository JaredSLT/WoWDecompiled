
void __fastcall Lua_lundump_BadConstantType(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  int local_c;
  int local_8;
  
  local_c = luaU_LoadInt();
  uVar2 = luaM_realloc_(0,local_c << 4,s_E__build_buildWoW_ENGINE_SOURCE__00871f64,0x9f);
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(int *)(param_2 + 0x28) = local_c;
  if (0 < local_c) {
    local_8 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_2 + 8) + local_8);
      cVar1 = luaU_LoadByte_OrEOZ();
      if (cVar1 == '\0') {
        *puVar4 = 0;
        puVar4[1] = DAT_00ceeac0;
      }
      else if (cVar1 == '\x03') {
        *puVar4 = 3;
        puVar4[1] = DAT_00ceeac0;
        fVar5 = (float10)luaU_LoadNumber8_MaybeSwap();
        *(double *)(puVar4 + 2) = (double)fVar5;
      }
      else if (cVar1 == '\x04') {
        *puVar4 = 4;
        puVar4[1] = DAT_00ceeac0;
        uVar2 = luaU_LoadString();
        puVar4[2] = uVar2;
      }
      else {
        luaG_runerror(*param_1,s_bad_constant_type___d__in__s_00871fc4,cVar1,param_1[4]);
      }
      local_8 = local_8 + 0x10;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar3 = luaU_LoadInt();
  uVar2 = luaM_realloc_(0,iVar3 * 4,s_E__build_buildWoW_ENGINE_SOURCE__00871f64,0xb6);
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  *(int *)(param_2 + 0x34) = iVar3;
  local_c = 0;
  if (0 < iVar3) {
    do {
      uVar2 = Lua_lundump_LoadFunction();
      *(undefined4 *)(*(int *)(param_2 + 0x10) + local_c * 4) = uVar2;
      local_c = local_c + 1;
    } while (local_c < iVar3);
  }
  return;
}

