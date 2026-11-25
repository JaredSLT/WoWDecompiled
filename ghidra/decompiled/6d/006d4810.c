
undefined4 __fastcall Nonempty_StoreIndexed0to2(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((-1 < param_1) && (param_1 < 3)) {
    if (param_2 != 0) {
      uVar1 = Nonempty_find_or_insert();
      (&DAT_00ce9bbc)[param_1] = uVar1;
      (&DAT_00ce9bc4)[param_1] = param_3;
      return uVar1;
    }
    (&DAT_00ce9bbc)[param_1] = 0;
    (&DAT_00ce9bc4)[param_1] = 0;
  }
  return 0;
}

