
unkbyte10 ClassifyLdExp_Swi6_ReturnClass_Size31(void)

{
  code *pcVar1;
  unkbyte10 Var2;
  
  pcVar1 = (code *)swi(6);
  (*pcVar1)();
  Var2 = ClassifyLdExp_DAT_00876218();
  return Var2;
}

