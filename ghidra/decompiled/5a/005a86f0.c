
void __fastcall
switchD_005a860e::switchdataD_005a86f0
          (int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_EAX;
  char *pcVar1;
  undefined1 unaff_BL;
  byte in_CF;
  int *unaff_retaddr;
  
  pcVar1 = (char *)(in_EAX + 0x34005a86 + (uint)in_CF);
  LOCK();
  *param_2 = unaff_BL;
  UNLOCK();
  out(0x86,pcVar1);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *(char *)param_1 = (char)*param_1 + (char)pcVar1;
  *param_1 = (int)(pcVar1 + *param_1);
  *unaff_retaddr = (int)(pcVar1 + *unaff_retaddr);
  pcVar1[-0x6f6f6f70] = pcVar1[-0x6f6f6f70] + (char)unaff_retaddr;
  Blp_AcceptMipIndex(param_4);
  return;
}

