
void __fastcall Movement_ClearSwimOrRelink118(int param_1)

{
  char cVar1;
  
  MoveBasis_Reset40IfMaskClear_2();
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    cVar1 = Movement_HasPendingEvent();
    if (cVar1 == '\0') {
      return;
    }
  }
  Object_RelinkNodeAt118();
  return;
}

