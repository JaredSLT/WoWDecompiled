
int __fastcall SErr_Field4OrCacheF720007f(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    SErr_SetCachedError(0xf720007f);
    iVar1 = 0;
  }
  return iVar1;
}

