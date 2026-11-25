
undefined4 __fastcall ParseDword_Clamp2to3_Store_867964(undefined4 param_1,undefined4 param_2)

{
  uint local_8;
  
  Crt_sprintf_CntStrlen(param_2,&DAT_00835154,&local_8);
  if (3 < local_8) {
    DAT_00867964 = 3;
    return 1;
  }
  if (local_8 < 2) {
    local_8 = 2;
  }
  DAT_00867964 = local_8;
  return 1;
}

