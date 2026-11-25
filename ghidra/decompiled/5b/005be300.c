
undefined4 * __thiscall
AddressList_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined2 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = param_1 + 1;
  *puVar1 = puVar1;
  param_1[2] = (uint)puVar1 | 1;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Wow_0085f34c,0x23);
  param_1[4] = uVar2;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 6) = param_4;
  *(undefined2 *)((int)param_1 + 0x1a) = param_5;
  AddressList_LoadFile();
  return param_1;
}

