
undefined4 * __thiscall
AddressListNode_Construct(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  *(undefined2 *)(param_1 + 3) = param_3;
  uVar1 = SStr_Dup(param_4,s_E__build_buildWoW_WoW_Source_Wow_0085f34c,0x18);
  param_1[4] = uVar1;
  return param_1;
}

