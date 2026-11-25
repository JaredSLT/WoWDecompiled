
undefined4 __fastcall luaG_symbexec_checkreg(int param_1,int param_2)

{
  if (((int)(uint)*(byte *)(param_1 + 0x47) <= param_2) &&
     ((param_2 < 0xfa || (*(int *)(param_1 + 0x28) <= param_2 + -0xfa)))) {
    return 0;
  }
  return 1;
}

