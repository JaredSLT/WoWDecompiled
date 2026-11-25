
undefined4 __fastcall Player_C_ClickPickedObject(undefined4 *param_1)

{
  if (DAT_00b4b41c != 0) {
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  if (param_1[2] == 1) {
    Player_C_ObjectClickPrimary(*param_1,param_1[1]);
    return 1;
  }
  Player_C_ObjectClickAlternate(*param_1,param_1[1]);
  return 1;
}

