
undefined4 __fastcall Movement_C_EventNeedsFullApply(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 0x12:
  case 0x13:
  case 0x1c:
    return 0;
  default:
    return 1;
  }
}

