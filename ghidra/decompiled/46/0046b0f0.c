
void __fastcall
Grunt_StoreStateResult(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_00882748;
  }
  ConsoleString_PushFormatted(s_GRUNT__state___s_result___s__s_008370c0,param_4,param_5,param_3);
  DAT_00836b24 = param_2;
  DAT_00836b28 = param_1;
  if (param_1 == 4) {
    DAT_00b41e18 = 1;
  }
  return;
}

