
void Player_C_DropSpellCursor(void)

{
  if (DAT_00b4d900 == 3) {
    INTERFACESOUND_CURSORDROPOBJECT();
    return;
  }
  return;
}

