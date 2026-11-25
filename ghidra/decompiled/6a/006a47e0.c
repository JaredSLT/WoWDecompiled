
uint __thiscall MapObj_InsideAabbIfSlot164(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char extraout_AL;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x1d4) != '\0') {
    Return1f4SlotByte164If1d4(param_4);
    uVar2 = extraout_var;
    if (extraout_AL != '\0') {
      iVar1 = ReturnOneOnlyIfStartInsideAabb(param_3);
      return (uint)(iVar1 != 0);
    }
  }
  return (uint)uVar2 << 8;
}

