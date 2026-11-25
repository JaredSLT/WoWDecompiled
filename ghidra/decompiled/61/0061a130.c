
void __fastcall Movement_EnterSwimOrSpline2c9(int param_1)

{
  char cVar1;
  
  Movement_SetSwimConsume1f8000();
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    cVar1 = Movement_HasPendingEvent();
    if (cVar1 == '\0') {
      Unit_C_SplineBit4OrSend2c9Unlink(1);
    }
  }
  return;
}

