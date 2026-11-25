
uint ReturnLowBit_Ptr85f3fc_Then85f400(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(*(code *)PTR_FUN_0085f3fc)();
  uVar1 = *puVar2;
  (*(code *)PTR_FUN_0085f400)();
  return uVar1 & 1;
}

