
void ServerLink_TruncTickOrTsc(void)

{
  undefined8 uVar1;
  
  uVar1 = ServerLink_TickCountOrTsc();
  TheTruncateItCalls(uVar1);
  return;
}

