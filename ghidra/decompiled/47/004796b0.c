
void __fastcall CommandOpcode_Ids8to17_SlotAny(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    uVar1 = 8;
    uVar2 = 0xc;
  }
  else {
    uVar1 = 0xd;
    uVar2 = 0x11;
  }
  for (; uVar1 <= uVar2; uVar1 = uVar1 + 1) {
    CommandOpcode(uVar1,0xffffffff,0xffffffff,0,0x3f800000,0,1);
  }
  return;
}

