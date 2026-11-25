
bool __fastcall Movement_C_173b0IfFieldC(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return false;
  }
  iVar1 = Movement_SetTransportGuidOrZero(0,0);
  return iVar1 != 0;
}

