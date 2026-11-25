
void ClassifyLdExp_Swi6ThenClass_Void(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(6);
  (*pcVar1)();
  ClassifyLdExp_DAT_00876218();
  return;
}

