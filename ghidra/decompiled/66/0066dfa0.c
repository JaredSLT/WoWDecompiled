
undefined4 IOARC4Unit_Alloc118Construct(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x118,&PTR_FUN_0082e200,0xffffffff,0);
    if (iVar1 != 0) {
      uVar2 = IOARC4Unit_Construct(*param_1,param_1[1],param_1[2],param_2);
      return uVar2;
    }
  }
  return 0;
}

