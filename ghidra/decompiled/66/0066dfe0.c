
undefined4 * __thiscall
IOARC4Unit_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  param_1[0x44] = param_4;
  param_1[1] = param_5;
  param_1[2] = 1;
  *param_1 = &PTR_FUN_0080fddc;
  Sbox256_IdentityThenSwapByKeyLen(param_1 + 3);
  uVar1 = SMem3_AllocThenZeroIfFlag8(param_1[0x44],s_E__build_buildWoW_Storm_Source_I_00867894,0x26,0);
  param_1[0x45] = uVar1;
  return param_1;
}

