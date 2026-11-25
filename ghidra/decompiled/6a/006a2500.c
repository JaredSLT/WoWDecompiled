
void __thiscall UnitModel_WalkList138StoreA8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x138);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)(*(int *)(param_1 + 0x130) + uVar1 + 4)) {
    UnitModel_WalkA8Store70And78(param_2,param_3,param_4);
  }
  return;
}

