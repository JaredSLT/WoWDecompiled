
char __fastcall TrainerService_ParseStatus(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return '\x06';
  }
  iVar1 = SStr_CmpNI(param_1,s_available_0084a864,0x7fffffff);
  if (iVar1 == 0) {
    return '\0';
  }
  iVar1 = SStr_CmpNI(param_1,s_unavailable_0084a878,0x7fffffff);
  if (iVar1 == 0) {
    return '\x01';
  }
  iVar1 = SStr_CmpNI(param_1,&DAT_0084a870,0x7fffffff);
  return (-(iVar1 != 0) & 4U) + 2;
}

