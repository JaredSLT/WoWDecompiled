
undefined4 __fastcall Clamp_867964_Via_835154(undefined4 param_1,undefined4 param_2)

{
  uint uStack_8;
  
  Crt_sprintf_CntStrlen(param_2,&DAT_00835154,&uStack_8);
  if (3 < uStack_8) {
    DAT_00867964 = 3;
    return 1;
  }
  if (uStack_8 < 2) {
    uStack_8 = 2;
  }
  DAT_00867964 = uStack_8;
  return 1;
}

