
undefined4 __fastcall Player_C_GroundClick(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xc) == 4) || (DAT_00b4b41c != 0)) {
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  iVar1 = Player_C_WorldMouseClick();
  if (((iVar1 == 0) && (DAT_00b4e2b8 != 0)) && (*(int *)(DAT_00b4e2b8 + 0x28) != 0)) {
    igCharacterSelect(0,0);
  }
  return 1;
}

