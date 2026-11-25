
uint __fastcall Collide_CopyTwoBlocksIfFlag90(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x90) & 1) != 0)) {
    uVar1 = Collide_CopyTwoFlag10Blocks40(param_2,param_3);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

