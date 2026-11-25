
undefined4 __fastcall ParseDword_Clamp0to4_Store_86a030(undefined4 param_1,undefined4 param_2)

{
  Crt_sprintf_CntStrlen(param_2,&DAT_00835154,&DAT_0086a030);
  if (4 < DAT_0086a030) {
    DAT_0086a030 = 4;
    return 1;
  }
  if (DAT_0086a030 < 0) {
    DAT_0086a030 = 0;
  }
  return 1;
}

