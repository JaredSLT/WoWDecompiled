
undefined8 __thiscall
switchD_007f5763::switchdataD_007f5a48(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 in_EAX;
  int iVar2;
  
  *param_1 = *param_1 + (char)in_EAX;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + DAT_05050505);
  pcVar1 = (char *)(iVar2 + -0x45a6e499);
  *pcVar1 = *pcVar1 + (char)((uint)(iVar2 + 0xd589c11) >> 8);
  return CONCAT44(param_2,param_3);
}

