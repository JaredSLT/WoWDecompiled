
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
Quat_SquadEase_Slerp_2t_1mt(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = Quat_Slerp_StoreFourArgs(param_2,param_4);
  Quat_Slerp_StoreFourArgs(param_2,param_5);
  param_2 = (_DAT_007ff9d8 - param_2) * param_2;
  Quat_Slerp_StoreFourArgs(param_2 + param_2,uVar1);
  return param_1;
}

