
void __fastcall luaU_CheckSize(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = luaU_LoadByte_OrEOZ();
  if ((uVar1 & 0xff) != param_2) {
    luaG_runerror(*param_1,s_virtual_machine_mismatch_in__s__s_008720a0,param_1[4],param_3,param_2,
                 uVar1 & 0xff);
  }
  return;
}

