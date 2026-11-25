
void __fastcall CommandOpcode_RunUnlessSlot15(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if (param_4 == 0) {
    if ((param_2 == -1) || (param_2 == 0x1a)) {
      CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
    }
    else if (param_3 != 0xf) {
      CommandOpcode(param_2,0xffffffff,0xffffffff,0,0x3f800000,1,1);
      return;
    }
  }
  return;
}

