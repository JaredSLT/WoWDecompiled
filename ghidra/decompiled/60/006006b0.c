
void Unit_C_ClearTimeSkipGuid(void)

{
  char cVar1;
  
  cVar1 = Unit_IsLocalPlayerNotStateC();
  if (cVar1 != '\0') {
    Unit_C_EndInteraction(0,1);
  }
  DAT_00c4da98 = 0;
  DAT_00c4da9c = 0;
  return;
}

