
undefined4 __fastcall XmlRole_DOCTYPE_Ret37(undefined4 param_1,int *param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iStack00000008;
  undefined4 *puStack0000000c;
  char *pcStack00000010;
  undefined4 *in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  
  *param_2 = *param_2 + in_EAX;
  switch(in_stack_00000024) {
  case 0xb:
    return 0x37;
  case 0xd:
    return 0x38;
  case 0xe:
  case 0xf:
    return 0;
  case 0x10:
    pcStack00000010 = "DOCTYPE";
    puStack0000000c = (undefined4 *)in_stack_0000002c;
    iStack00000008 = in_stack_00000028 + *(int *)(in_stack_00000030 + 0x44) * 2;
    iVar1 = (**(code **)(in_stack_00000030 + 0x1c))();
    if (iVar1 != 0) {
      *in_stack_00000020 = XmlRole_Close3_NameSetsNext4;
      return 3;
    }
    break;
  case 0x1d:
    *in_stack_00000020 = XmlHandler_ReturnZero;
    return 2;
  }
  pcStack00000010 = (char *)in_stack_00000024;
  puStack0000000c = in_stack_00000020;
  iStack00000008 = 0x7f94ff;
  uVar2 = XmlRole_Common();
  return uVar2;
}

