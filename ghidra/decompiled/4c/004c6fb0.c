
void InvAlert_BindFieldCallbacks(int param_1,int param_2)

{
  if (param_1 != 0 || param_2 != 0) {
    CMirrorHandler_PushLookedUpField(param_1,param_2,8,Player_C_OnCharacterPoints,0,0);
    CMirrorHandler_PushLookedUpField(param_1,param_2,4,Player_C_OnAmmoId,0,0);
  }
  return;
}

