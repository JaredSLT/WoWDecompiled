
void ChatBubbleFrame_DestroyFreeList(void)

{
  undefined4 *puVar1;
  
  while ((puVar1 = DAT_00b6f06c, ((uint)DAT_00b6f06c & 1) == 0 &&
         (DAT_00b6f06c != (undefined4 *)0x0))) {
    (**(code **)*DAT_00b6f06c)(0);
    SMem3_FreeLockedAlways1(puVar1,s___AVCGChatBubbleFrame___00846630,0xfffffffe,0);
  }
  DAT_00b6effc = 0;
  return;
}

