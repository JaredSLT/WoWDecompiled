
undefined4 __thiscall Blp_MipDwordIfIndexAccepted(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = Blp_AcceptMipIndex(param_2);
    if (iVar1 != 0) {
      return *(undefined4 *)(*param_1 + param_2 * 4);
    }
  }
  return 0;
}

