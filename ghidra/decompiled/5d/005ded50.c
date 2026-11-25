
void Player_C_ShowResurrectRequest(char *param_1)

{
  char cVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    cVar1 = Unit_C_IsDeadOrGhost();
    if (cVar1 != '\0') {
      Player_C_PostResurrectRequest();
    }
  }
  return;
}

