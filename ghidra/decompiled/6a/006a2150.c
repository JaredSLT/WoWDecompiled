
void __thiscall UnitModel_WalkA8Store70And78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + uVar1 + 4)
      ) {
    if (*(int *)(*(int *)(uVar1 + 4) + 0x88) != 0) {
      UnitModel_StoreFields70And78(param_2,param_3,param_4);
    }
  }
  return;
}

