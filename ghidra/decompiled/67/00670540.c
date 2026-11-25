
uint __fastcall Collide_StoreThreeIfFlag90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x90) & 1) != 0)) {
    uVar1 = Collide_StoreThreeNestedFlag10Fields(param_2,param_3,param_4);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

