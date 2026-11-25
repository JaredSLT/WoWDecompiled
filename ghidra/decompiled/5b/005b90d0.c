
undefined4 __fastcall Grunt_LinkHasBytesLeft(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x14) <= *(uint *)(param_1 + 0x10)) &&
     (param_2 <= *(uint *)(param_1 + 0x10) - *(uint *)(param_1 + 0x14))) {
    return 1;
  }
  return 0;
}

