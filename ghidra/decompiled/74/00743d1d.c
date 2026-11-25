
unkbyte10 ClassifyLdExp_Swi6_ReturnSt_IgnoreClass_Size37(void)

{
  code *pcVar1;
  unkbyte10 Var2;
  
  pcVar1 = (code *)swi(6);
  Var2 = (*pcVar1)();
  ClassifyLdExp_DAT_00876218();
  return Var2;
}

