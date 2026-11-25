
void Console_DescribeLogLevelRange(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_54 [80];
  
  iVar1 = Console_ReturnLogRangeStart();
  iVar2 = Console_ReturnLogRangeEnd();
  if ((iVar1 == 0) && (iVar2 == 3)) {
    ConsoleClient_WriteLine();
    return;
  }
  SStr_CopyCapped(local_54,s_Displaying_0082eb4c,0x50);
  if (iVar1 == iVar2) {
    SStr_AppendCapped(local_54,s_only_0082eb44,0x7fffffff);
  }
  switch(iVar1) {
  case 0:
    pcVar3 = s_informational_messages_0082eb2c;
    break;
  case 1:
    pcVar3 = s_warnings_0082eb20;
    break;
  case 2:
    pcVar3 = s_errors_0082eb18;
    break;
  case 3:
    pcVar3 = s_fatal_errors_0082eb08;
    break;
  default:
    goto switchD_00402ffd_default;
  }
  SStr_AppendCapped(local_54,pcVar3,0x7fffffff);
switchD_00402ffd_default:
  if (iVar1 != iVar2) {
    if (iVar2 == 1) {
      pcVar3 = s_through_warnings_0082eacc;
    }
    else if (iVar2 == 2) {
      pcVar3 = s_through_errors_0082eae0;
    }
    else {
      if (iVar2 != 3) goto LAB_00403083;
      pcVar3 = s_through_fatal_errors_0082eaf0;
    }
    SStr_AppendCapped(local_54,pcVar3,0x7fffffff);
  }
LAB_00403083:
  ConsoleClient_WriteLine();
  return;
}

