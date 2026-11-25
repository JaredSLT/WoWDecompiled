
void __thiscall GameObject_Strategy_SetAnimState10(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    iVar3 = 0;
    iVar1 = UnitVis_ModelLoadedAtDcOrD8();
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(iVar1 + 0xdc);
      if ((((iVar3 != 0) || (iVar3 = *(int *)(iVar1 + 0xd8), iVar3 != 0)) &&
          (*(int *)(*(int *)(iVar1 + 0x110) + 0x48) == 100)) &&
         (((((iVar1 = *(int *)(param_1 + 0x10), iVar1 == 2 && (param_2 == 4)) ||
            ((iVar1 == 4 && (param_2 == 2)))) || ((iVar1 == 5 && (param_2 == 7)))) ||
          ((iVar1 == 7 && (param_2 == 5)))))) {
        M2Model_CopyBoneClock(0xffffffff,local_20);
        uVar2 = local_c - local_10;
        if (0 < (int)uVar2) {
          CEffect_GetField2c();
          iVar1 = FastThis_LoadDwordAt0c();
          uVar2 = (uint)(iVar1 * 100 + local_10 * -100) / uVar2;
          if (uVar2 < 100) {
            StoreArg_At110_Plus48(100 - uVar2);
          }
        }
      }
    }
    *(int *)(param_1 + 0x10) = param_2;
    if (iVar3 != 0) {
      GameObject_Strategy_PlayAnimAt10(iVar3);
    }
  }
  return;
}

