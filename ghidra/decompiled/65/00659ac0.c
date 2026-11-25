
bool __fastcall SThread_CreateStoreHandle(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  iVar1 = thunk_SThread_Create_0(param_1,param_2,&local_8,0,0);
  *param_3 = iVar1;
  return iVar1 != 0;
}

