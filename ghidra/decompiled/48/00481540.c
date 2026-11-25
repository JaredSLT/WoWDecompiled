
undefined4 __fastcall
WorldFrame_SyncModelRecord(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)TheTypedLookup(param_3,param_4,700);
  if (piVar1 != (int *)0x0) {
    iVar2 = Object_TestE4Mask1();
    if ((iVar2 == 0) && (iVar2 = (**(code **)(*piVar1 + 0x78))(), iVar2 != 0)) {
      WorldFrame_BindCModelRecord(piVar1,param_2);
      return 1;
    }
    iVar2 = piVar1[0x37];
    if (iVar2 == 0) {
      iVar2 = piVar1[0x36];
    }
    if (iVar2 != 0) {
      M2Model_StoreField1d8Or50(0);
    }
  }
  return 1;
}

