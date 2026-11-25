
undefined4 StreamCursor_Alloc18Ctor(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x18,&PTR_FUN_0082e200,0xffffffff,0);
    if (iVar1 != 0) {
      uVar2 = StreamCursor_Ctor(param_2);
      return uVar2;
    }
  }
  return 0;
}

