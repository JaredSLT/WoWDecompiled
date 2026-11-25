
bool __thiscall MapObj_InsideAabbIf1d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return false;
  }
  iVar1 = ReturnOneOnlyIfStartInsideAabb(param_3);
  return iVar1 != 0;
}

