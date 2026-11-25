
void __thiscall Unit_C_Play27OrBbOnMoveNibble(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if ((param_3 == 0) && ((param_2 & 0x4000) == 0)) {
    if (((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) ^ param_2) & 0xf) == 0) {
      return;
    }
  }
  else if ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x200000) == 0) {
    uVar1 = *(uint *)(param_1 + 0x9e8);
    if ((uVar1 & 0xf) == 0) {
      Unit_C_PlayAnimIdOrStorePending(0x27);
      return;
    }
    if (((uVar1 & 2) == 0) && ((uVar1 & 0x100) == 0)) {
      Unit_C_PlayAnimIdOrStorePending(0xbb);
      return;
    }
  }
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

