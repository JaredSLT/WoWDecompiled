
undefined4 AddEaxByteAtTimes2_Return1(void)

{
  int in_EAX;
  int iVar1;
  
  *(char *)(in_EAX * 2) = *(char *)(in_EAX * 2) + (char)in_EAX;
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'D');
  *(int *)(&stack0x00000000 + iVar1) = *(int *)(&stack0x00000000 + iVar1) + iVar1;
  Player_SignalCollectedUnitTokens();
  return 1;
}

