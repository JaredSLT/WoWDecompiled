
void __fastcall UnitModel_WalkOrStoreByFlags8And40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    UnitModel_WalkList138StoreA8(param_2,param_3,param_4);
    return;
  }
  if (((*(uint *)(param_1 + 8) & 0x40) != 0) && (*(int *)(param_1 + 0x88) != 0)) {
    UnitModel_StoreFields70And78(param_2,param_3,param_4);
  }
  return;
}

