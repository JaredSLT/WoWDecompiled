
void Unit_C_EndLocalAndReleaseLoot(char param_1,char param_2)

{
  char cVar1;
  
  if (param_1 != '\0') {
    cVar1 = Unit_IsLocalPlayerNotStateC();
    if ((cVar1 != '\0') && (((byte)DAT_00c4da48 & 1) == 0)) {
      Unit_C_EndInteraction(0,1);
    }
  }
  if (param_2 == '\0') {
    cVar1 = Unit_C_IsActivePlayer();
    if (cVar1 != '\0') {
      cVar1 = Unit_C_Bit10At110A0OrQword1d28();
      if (cVar1 != '\0') {
        Player_C_ReleaseLoot(0);
      }
    }
  }
  return;
}

