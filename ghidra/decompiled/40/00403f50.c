
bool __fastcall Client_IsBadPtr(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Object_IsBadReadOrWritePtr(param_1,param_2,param_3);
  return iVar1 != 0;
}

