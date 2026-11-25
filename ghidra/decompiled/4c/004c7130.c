
void InvAlert_DropFieldCallbacks(int param_1,int param_2)

{
  if (param_1 != 0 || param_2 != 0) {
    CMirrorHandler_DropLookedUpMatch(param_1,param_2,Player_C_OnCharacterPoints,0);
    CMirrorHandler_DropLookedUpMatch(param_1,param_2,Player_C_OnAmmoId,0);
  }
  return;
}

