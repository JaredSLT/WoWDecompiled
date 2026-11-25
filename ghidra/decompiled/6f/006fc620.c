
void __fastcall luaG_typeerror(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_8;
  
  puVar1 = (&PTR_PTR_00811cd0)[*param_2];
  local_8 = 0;
  iVar2 = luaG_isinstack();
  if (iVar2 != 0) {
    iVar2 = ldebug_getobjname(&local_8);
    if (iVar2 != 0) {
      luaG_runerror(param_1,s_attempt_to__s__s___s___a__s_valu_00871c2c,param_3,iVar2,local_8,puVar1)
      ;
      return;
    }
  }
  luaG_runerror(param_1,s_attempt_to__s_a__s_value_00871c10,param_3,puVar1);
  return;
}

